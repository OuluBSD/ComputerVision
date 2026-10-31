# ComputerVision & StereoCalibrationTool

High-performance real-time computer vision and stereo camera calibration algorithms implemented natively in C++ for the [Ultimate++ (U++)](https://www.ultimatepp.org) framework.

## Packages

### 1. `ComputerVision`
A lightweight, real-time computer vision library with minimal external dependencies.
- **Feature Detection & Description**:
  - **ORB** (Oriented FAST and Rotated BRIEF) with multiscale pyramid and descriptor matching.
  - **FAST** corner detector (9/16, accelerated lookup).
  - **YAPE** & **YAPE06** (Yet Another Point Extractor).
  - **HAAR** & **BBF** (Brightness Binary Feature) cascade object detectors.
- **Motion & Tracking**:
  - **Lucas-Kanade (LK)** sparse optical flow.
  - **Video Stabilization**: One-pass and Kalman/Gaussian filtered stabilization (`OnepassStabilizer`, `VideoStabilizer`).
  - **Keypoint Motion Estimator**: Affine and homography transformation estimation.
- **Image Processing**:
  - Edge detection (Sobel, Scharr, Canny).
  - Filtering (Box blur, Gaussian, bilateral).
  - Affine and perspective warps, color space conversions, histogram equalization.
- **Template Matching**:
  - UI control `TemplateMatchCtrl` for visual template inspection.

### 2. `StereoCalibrationTool`
Interactive stereo camera rig calibration, rectification, and distortion parameter estimation tool.
- Full GUI calibration interface (`MainCalibWindow`, `Camera`, `Calibration`).
- Sub-pixel corner detection and stereo epipolar geometry estimation.
- Radial and tangential lens distortion modeling with Levenberg-Marquardt regression.
- Real-time energy residual plotting (`EnergyPlot`).

## Layout

```
ComputerVision/
├── ComputerVision/          # Core computer vision package
│   ├── ComputerVision.h     # Master header
│   ├── ComputerVision.upp   # Package manifest
│   ├── ORB.{h,cpp}          # ORB feature detector and matcher
│   ├── OrbSystem.{h,cpp}    # ORB visual odometry/SLAM primitives
│   ├── FAST.{h,cpp}         # FAST corner detection
│   ├── OpticalFlowLK.{h,cpp}# Lucas-Kanade optical flow
│   ├── ImageProcessing.{h,cpp} # Filters, warps, gradients
│   └── VideoStabilizer.{h,cpp} # Video stabilization pipeline
├── StereoCalibrationTool/   # Stereo camera calibration GUI tool
│   ├── StereoCalibrationTool.upp # Tool package manifest
│   ├── Calibration.{h,cpp}  # Intrinsic & extrinsic solver
│   ├── Camera.{h,cpp}       # Camera model and projection
│   ├── MainCalibWindow.{h,cpp} # Main calibration application UI
│   └── main.cpp             # GUI entry point
├── LICENSE                  # License terms
└── README.md
```

## Building

Using `umk` or `uppbuilder`:
```bash
# Build ComputerVision package
umk ComputerVision ComputerVision <BUILD_METHOD> -brv

# Build StereoCalibrationTool
umk ComputerVision StereoCalibrationTool <BUILD_METHOD> -brv
```
