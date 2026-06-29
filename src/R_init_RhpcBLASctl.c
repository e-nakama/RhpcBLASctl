#include <R.h>
#include <Rinternals.h>
#include <R_ext/Rdynload.h>
#include <R_ext/Visibility.h>

/* Forward declarations of .Call entry points defined in blasctl.c */
extern SEXP get_num_cores(void);
extern SEXP get_num_procs(void);
extern SEXP blas_get_num_procs(void);
extern SEXP blas_set_num_threads(SEXP);
extern SEXP Rhpc_omp_get_num_procs(void);
extern SEXP Rhpc_omp_get_max_threads(void);
extern SEXP Rhpc_omp_set_num_threads(SEXP);

static const R_CallMethodDef CallEntries[] = {
    {"C_get_num_cores",            (DL_FUNC) &get_num_cores,            0},
    {"C_get_num_procs",            (DL_FUNC) &get_num_procs,            0},
    {"C_blas_get_num_procs",       (DL_FUNC) &blas_get_num_procs,       0},
    {"C_blas_set_num_threads",     (DL_FUNC) &blas_set_num_threads,     1},
    {"C_Rhpc_omp_get_num_procs",   (DL_FUNC) &Rhpc_omp_get_num_procs,   0},
    {"C_Rhpc_omp_get_max_threads", (DL_FUNC) &Rhpc_omp_get_max_threads, 0},
    {"C_Rhpc_omp_set_num_threads", (DL_FUNC) &Rhpc_omp_set_num_threads, 1},
    {NULL, NULL, 0}
};

attribute_visible void R_init_RhpcBLASctl(DllInfo *dll) {
    R_registerRoutines(dll, NULL, CallEntries, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);
    R_forceSymbols(dll, TRUE);
}
