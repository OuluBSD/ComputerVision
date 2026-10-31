# AGENTS - ComputerVision

Guide for AI agents working in this repository.

## Overview
- **Repository**: `OuluBSD/ComputerVision`
- **Packages**: `ComputerVision/`, `StereoCalibrationTool/`
- **Framework**: Ultimate++ (U++)

## Architecture & Responsibilities
- `ComputerVision/`: Headless algorithmic core. Does not depend on GUI or platform windows (except optional `TemplateMatchCtrl`).
  - Feature extractors (`ORB`, `FAST`, `YAPE`, `HAAR`).
  - Motion tracking (`OpticalFlowLK`, `MotionEstimator`, `OnepassStabilizer`).
  - Matrix algebra and image transformations (`Matrix`, `LinearAlgebra`, `ImageProcessing`).
- `StereoCalibrationTool/`: GUI application for dual-camera intrinsic and extrinsic calibration.
  - Interacts with OpenCV 4 backend for camera capture and calibration regression.

## Conventions
- Preserve existing comment headers and commit history.
- Ensure package `.upp` manifests list `AGENTS.md` as the first entry in `file`.
- Maintain headless/GUI separation: core algorithms in `ComputerVision/` must remain usable in headless tests and daemons.
