#ifndef MMS_26_27
#define MMS_26_27
#define BLK_SIZE 512
typedef struct {
		double *pdValue;
		int iNumValues;
		double dTimeinterval;
	} MMSignal;

double interpolate_linear(double dX, double dX1, double dX2, double dY1, double dY2);
void scale_input(double *pdIn, int iLength, double dFactor, double dLowerLimit);
/*********************
* Function - signal rescale in place
*
* Description:	Rescale all values in a given signal 
*		according to a given new lower limit and scaling factor
*
* Input : 	MMSignal pmmsIn
*		double dFactor
*		double dLowerLimit
*
* Return:	void nothing
* Output:	the values in the input signal are changed - in place rescaling
*
********************/
void signal_rescale_inplace(MMSignal *pmmsIn, double dFactor, double dLowerLimit);

MMSignal *signal_copy_rescale(const MMSignal *pmmsIn, double dFactor, double dLowerLimit);
MMSignal *signal_init(int iLength, double dInitValue);
MMSignal *signal_copy_create(MMSignal *pmmsIn);
void signal_delete(MMSignal *pmmsIn);

double *create_sine_array(int iNumSamples, int iNumSamplesPerPeriod);
MMSignal *signal_create_sine_curve(int iNumSamples, int iNumSamplesPerPeriod);

void signal_write_file(MMSignal *pmmsIn, char* pcFilename);

double *read_double_array(char* pcFilename, int piNumValues);
MMSignal *signal_create_from_file(char* pcFilename);

#endif