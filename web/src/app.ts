interface FrameStats {
    fps: number;
    width: number;
    height: number;
}

class EdgeDetectionViewer {
    private canvas: HTMLCanvasElement;
    private ctx: CanvasRenderingContext2D;
    private stats: FrameStats;
    private statsElement: HTMLElement;
    private lastFrameTime: number;
    private frameCount: number;

    constructor() {
        this.canvas = document.getElementById('viewer') as HTMLCanvasElement;
        this.ctx = this.canvas.getContext('2d')!;
        this.statsElement = document.getElementById('stats')!;
        this.stats = {
            fps: 0,
            width: 0,
            height: 0
        };
        this.lastFrameTime = performance.now();
        this.frameCount = 0;

        // For demo purposes, load a sample image
        this.loadSampleImage();
    }

    private loadSampleImage() {
        const img = new Image();
        img.onload = () => {
            this.canvas.width = img.width;
            this.canvas.height = img.height;
            this.stats.width = img.width;
            this.stats.height = img.height;
            this.updateFrame(img);
        };
        img.src = 'sample-frame.png'; // Replace with actual sample image
    }

    private updateFrame(frame: HTMLImageElement | ImageData) {
        this.ctx.clearRect(0, 0, this.canvas.width, this.canvas.height);
        
        if (frame instanceof HTMLImageElement) {
            this.ctx.drawImage(frame, 0, 0);
        } else {
            this.ctx.putImageData(frame, 0, 0);
        }

        this.updateStats();
        requestAnimationFrame(() => this.updateFrame(frame));
    }

    private updateStats() {
        const now = performance.now();
        const elapsed = now - this.lastFrameTime;

        this.frameCount++;

        if (elapsed >= 1000) { // Update stats every second
            this.stats.fps = Math.round((this.frameCount * 1000) / elapsed);
            this.frameCount = 0;
            this.lastFrameTime = now;

            this.statsElement.textContent = 
                `FPS: ${this.stats.fps} | Resolution: ${this.stats.width}x${this.stats.height}`;
        }
    }

    // Method to receive new frames (e.g., from WebSocket)
    public receiveFrame(frameData: string) {
        const img = new Image();
        img.onload = () => {
            this.canvas.width = img.width;
            this.canvas.height = img.height;
            this.stats.width = img.width;
            this.stats.height = img.height;
            this.updateFrame(img);
        };
        img.src = frameData; // Expecting base64 image data
    }
}

// Initialize the viewer when the page loads
window.onload = () => {
    new EdgeDetectionViewer();
};
