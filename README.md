<p align="center"><img src="screenshots/logo.png" alt="ComfyUI 2026 logo" width="96"></p>
<h1 align="center">ComfyUI 2026</h1>
<p align="center">Node-graph engine for local image, video, audio and 3D generation, with a Windows desktop installer and a portable build</p>
<p align="center"><b>ComfyUI 2026 0.50.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.50.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_comfyui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

ComfyUI is a node-graph front end and inference engine for diffusion models, and version 0.50.0 was tagged on 23 December 2026. The repository moved from comfyanonymous to the Comfy Org account, where it sits under GPL-3.0 with roughly 153k stars. Instead of a prompt box and a few sliders, you get a canvas: loaders, samplers, encoders and output nodes are wired together, and every workflow saves as a JSON file you can share or drop into an API call.

The engine is the part people underrate. It keeps models in VRAM when it can, offloads them when it cannot, and queues runs asynchronously so a second workflow starts while the first is still rendering. Asynchronous weight streaming lets large checkpoints run on a 4 GB card with 8 GB of system RAM, which is why older machines get more use out of it than the spec sheet suggests. Out of the box it handles image, video, audio, 3D and text models, plus upscaling, inpainting, masking and frame interpolation.

On Windows there are two local routes: Comfy Desktop from comfy.org/download, which installs and manages builds for you, or the portable archive if you prefer a folder you unzip and run. This page covers requirements, the first launch, model folders, custom nodes through ComfyUI-Manager and the most common install questions. The screenshots are from the official documentation: the current interface on a 0.50.x build and a simple Z-Image Turbo graph from the workflow concepts page.

## Screenshots

![ComfyUI 0.50.x interface with the Load Image, Upscale Image and Save Image nodes on the canvas and the parameters panel open on the right](screenshots/comfyui-2026-1.jpg)

![Simple ComfyUI text-to-image graph with Load CLIP, Load VAE, EmptySD3LatentImage, CLIP Text Encode and sampler nodes wired together](screenshots/comfyui-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_comfyui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Node graph workflow:** Loaders, text encoders, samplers, decoders and save nodes sit on a canvas and pass tensors along wires. Workflows store as JSON, and dragging an image, video or audio file made in ComfyUI back onto the canvas restores the graph that produced it, seed included.
- **One engine, many model families:** Image models from SD 1.5 and SDXL through Flux, Qwen Image, Z-Image, HiDream and Ideogram, video from Wan, LTX-Video and HunyuanVideo, audio from ACE-Step and Stable Audio, 3D from Hunyuan3D and TRELLIS, plus depth, segmentation and upscalers like SeedVR2.
- **Desktop and portable options:** Comfy Desktop is an installer that creates and updates base builds and manages custom nodes for you. The portable build is a self-contained folder for people who want to move it between machines or keep several versions side by side.
- **Memory management:** Smart VRAM handling, model offloading, partial graph re-execution and quantized model support. Version 0.50.0 also optimizes resident quantized weights for GEMM and bumps comfy-kitchen to 0.2.45.
- **App Mode:** Turn a finished graph into a small form-style app with only the inputs that matter exposed, so someone who does not read node graphs can run the workflow from a clean panel.
- **Subgraphs and templates:** Reusable subgraphs keep big graphs readable, and the bundled workflow library ships maintained templates. Version 0.50.0 updates templates to v0.11.144 and the frontend package to 1.62.3.
- **ComfyUI-Manager:** Custom nodes install, update and get pinned from inside the app through ComfyUI-Manager, bumped to 4.7 in this release. Custom nodes add support for new model architectures, video pipelines and utility nodes.
- **Local API and offline mode:** Every workflow can run through the local HTTP API for scripts and pipelines. Start with --offline to disable paid Comfy API nodes and keep everything on the machine, or --disable-partner-nodes to drop only the API nodes.
- **High bit depth media:** Saves and loads 16-bit PNG, 32-bit EXR and 10-bit AVIF, including HDR sources, which matters once a workflow ends in a video or VFX pipeline instead of a web image.

## What's new in 0.50.0

- **Node graph workflow**
- **One engine, many model families**
- **Desktop and portable options**
- **Memory management**

## How to install

1. Download Comfy Desktop from comfy.org/download and run the Windows x64 installer, or unzip the portable build into a folder you control. The ARM64 installer needs an NVIDIA GPU for local runs.
2. On first launch the desktop app offers to create a base build. Point it at a drive with at least 4.85 GB free and pick the GPU backend it detects; it downloads the runtime and the starting workflows.
3. Open the canvas and either pick a template from the workflow library or build a graph from the node search, then press Run. The queue works through prompts one after another and shows progress in the run bar.
4. When a graph references a model you do not have, the interface points at the missing file. Drop checkpoints into models/checkpoints, VAEs into models/vae, text encoders into models/clip and LoRAs into models/loras, or point extra_model_paths.yaml at folders on another drive.
5. Results land in an output folder next to the build and appear in the Save Image node. Drag any finished file back onto the canvas to recover the workflow that made it.
6. Install custom nodes through ComfyUI-Manager, turn a stable graph into a form with App Mode, and call finished workflows from your own code through the local API.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or later, x64 or ARM64 | Windows 11 24H2 or 25H2, x64 |
| GPU | NVIDIA (CUDA) or AMD (HIP) recommended, CPU works but is slow | NVIDIA RTX with 12 GB VRAM or more |
| Memory | 8 GB RAM | 16 GB or more |
| VRAM | 4 GB with weight streaming enabled | 8 GB to 24 GB for large video and image models |
| Disk Space | 4.85 GB free per build, plus model files | SSD with 50 GB or more for checkpoints and LoRAs |
| Runtime | Bundled by Comfy Desktop and the portable build | Comfy Desktop, no manual Python setup |
| ARM64 | Local builds need an NVIDIA GPU on ARM64 | x64 machine |

## Compatibility

- Windows 10 and later on x64, or Windows ARM64 with an NVIDIA GPU for local builds
- NVIDIA CUDA and AMD HIP backends; CPU execution is available but slow
- NVIDIA attention priority tuned for SM90 and SM10X on Windows in 0.50.0
- Comfy Desktop, portable archive and the web interface at 127.0.0.1:8188
- Workflow JSON, subgraphs and App Mode layouts shared across Desktop, portable and Comfy Cloud
- Custom nodes through ComfyUI-Manager 4.7 and templates at v0.11.144

## FAQ

<details>
<summary>Is ComfyUI free?</summary>

The engine and interface are open source under GPL-3.0. The optional Comfy API and partner nodes call paid hosted models, and Comfy Cloud is a separate subscription. Starting with --offline keeps every workflow on local hardware and disables those nodes.

</details>

<details>
<summary>Do I need to install Python separately?</summary>

Not with Comfy Desktop or the portable build, which carry their own runtime. A manual install from the source tree manages its own Python environment.

</details>

<details>
<summary>What are the hardware minimums?</summary>

Comfy Org quotes 4 GB VRAM plus 8 GB RAM for large models using asynchronous weight streaming, and recommends a dedicated NVIDIA or AMD GPU. 16 GB of RAM and 8 GB or more of VRAM is a more comfortable target for video and big image models.

</details>

<details>
<summary>Comfy Desktop or the portable build?</summary>

Desktop manages builds, updates and custom nodes and is the easier start on a single machine. The portable archive is a folder that runs as is, which suits several parallel versions or a drive you carry around.

</details>

<details>
<summary>Where do models go?</summary>

Under the build's models folder in subfolders such as checkpoints, vae, clip and loras. You can leave files where they are and map extra directories in extra_model_paths.yaml.

</details>

<details>
<summary>How do I add custom nodes?</summary>

Open ComfyUI-Manager inside the app, search the registry and install. Manager 4.7 ships with 0.50.0; restart the server after installing a pack.

</details>

<details>
<summary>What changed in 0.50.0?</summary>

Releases on 23 December 2026 added Kandinsky ImageSR 2.0 support, bundled DFlash M8/M16 decoding for Qwen, ACE Music audio codes for Yue2, optimized quantized weights for GEMM on CUDA and HIP, cudnn attention priority for SM90 and SM10X on Windows, and marked chat nodes experimental.

</details>

<details>
<summary>Where can I download ComfyUI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the ComfyUI 2026 0.50.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: comfyui 2026 free download, comfyui 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_comfyui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: comfyui 2026 · comfyui 2026 free download · comfyui 2026 full version · comfyui 2026 offline installer · comfyui 2026 windows 11 · comfyui 2026 windows 10 · comfyui 2026 setup · comfyui 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Hannah Weiss.
