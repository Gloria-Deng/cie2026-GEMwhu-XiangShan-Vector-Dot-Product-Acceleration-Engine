static const int widths24[]={7,6,5,4,3,2};
static const int counts24[]={89,299,858,364,147,35};
static const int adjust24[]={-64,-32,0,32};
static int route24(float peak,const float *norms) { return (peak<=0.32625818252563477f*norms[9]?(norms[15]<=0.4709400534629822f*norms[16]?(peak<=0.0986994281411171f*norms[9]?3:2):(peak<=0.2793095111846924f*norms[12]?3:2)):(peak<=0.3891434371471405f*norms[6]?(peak<=0.3040071427822113f*norms[3]?1:0):0)); }
