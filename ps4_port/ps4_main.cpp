#include <orbis/libkernel.h>
#include <orbis/Sysmodule.h>
extern int nsmbw_recomp_main(int, char**);
int main() {
    sceKernelLoadStartModule("/system/common/lib/libScePad.sprx",0,0,0,0,0);
    sceKernelLoadStartModule("/system/common/lib/libSceAudioOut.sprx",0,0,0,0,0);
    sceKernelLoadStartModule("/system/common/lib/libSceVideoOut.sprx",0,0,0,0,0);
    const char* a[] = {"eboot.bin","--disc-dir=/data/nsmbw/","--save-dir=/data/nsmbw/saves/"};
    return nsmbw_recomp_main(3, const_cast<char**>(a));
}
