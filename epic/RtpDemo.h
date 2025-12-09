// -GE CONFIDENTIAL-
// Type: Source Code
//
// Copyright (c) 2022, GE Healthcare
// All Rights Reserved
//
// This unpublished material is proprietary to GE Healthcare. The methods and
// techniques described herein are considered trade secrets and/or
// confidential. Reproduction or distribution, in whole or in part, is
// forbidden except by express written permission of GE Healthcare.

/**
 * \file RtpDemo.h
 * Interface functions for RTP Demo inline file.
 */

#pragma once

STATUS rtpDemoPredownload();
void rtpDemoPulsegen();
void rtpDemoRspInit();
void getRtpDemoFrames(int nFrames);
int checkRtpDemoFeedback();
