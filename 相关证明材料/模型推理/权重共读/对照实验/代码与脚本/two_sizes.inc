#define BATCH 2
#define planes planes2
#define bs bs2
#define query query2
#define middle middle2
#define output output2
#define codes codes2
#define inputs inputs2
#define share18 share182
#define share48 share482
#define save_input save_input2
#define together together2
#define batch_norm batch_norm2
#define together_layers together_layers2
#define at_end at_end2
#include "prefill.h"
#undef planes
#undef bs
#undef query
#undef middle
#undef output
#undef codes
#undef inputs
#undef share18
#undef share48
#undef save_input
#undef together
#undef batch_norm
#undef together_layers
#undef at_end
#undef BATCH
#define BATCH 4
#define planes planes4
#define bs bs4
#define query query4
#define middle middle4
#define output output4
#define codes codes4
#define inputs inputs4
#define share18 share184
#define share48 share484
#define save_input save_input4
#define together together4
#define batch_norm batch_norm4
#define together_layers together_layers4
#define at_end at_end4
#include "prefill.h"
#undef planes
#undef bs
#undef query
#undef middle
#undef output
#undef codes
#undef inputs
#undef share18
#undef share48
#undef save_input
#undef together
#undef batch_norm
#undef together_layers
#undef at_end
#undef BATCH
