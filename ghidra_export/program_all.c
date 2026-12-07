// Open Camera Firmware - Full Decompiled Program (24_map.bin)
// Total functions: 5

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  undefined4 unaff_r10;
  bool in_NG;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  if (in_NG) {
    coprocessor_moveto(2,0,2,unaff_r10,in_cr3,in_cr0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
  undefined4 unaff_lr;
  bool in_OV;
  undefined4 in_cr4;
  
  if (in_OV) {
    coprocessor_loadlong(8,in_cr4,unaff_lr);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1,undefined4 param_2)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr7;
  
  if (!in_CY || in_ZR) {
    coprocessor_load(2,in_cr7,param_2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


