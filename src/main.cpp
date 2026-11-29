// Leonida Lite - esqueleto del mod AML (.so)
#include <mod/amlmod.h>
#include <mod/logger.h>

MYMOD(net.leonida.lite, LeonidaLite, 0.1, Leonida)

uintptr_t pGTASA = 0;
void*     hGTASA = nullptr;

ON_MOD_PRELOAD()
{
    logger->Info("LeonidaLite: preload");
}

ON_MOD_LOAD()
{
    pGTASA = aml->GetLib("libGTASA.so");
    hGTASA = aml->GetLibHandle("libGTASA.so");
    logger->Info("LeonidaLite: cargado, libGTASA en %p", (void*)pGTASA);
}
