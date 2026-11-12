#pragma once

const int windowWidth = 1200;
const int windowHeight = 725;
const int frameRateLimit = 60;

const float g = 500.0;

namespace PipeWait
// how long to wait (seconds) before spawning the next pipe.
{
	const int min = 2;
	const int max = 5;
}

namespace Difficulty
{
	const float minGap = 204.0; // bird image is scaled to 0.5, so 204 is the original height.
	const float tightestGap = 2.0; // Determines the tightest possible gap.
	const float widestGap = 3.0;
	const float steepness = 0.2; // how much the location of lowerLeft corner (which is the pos of lower pipe) of the next gap can vary from the last.
}
