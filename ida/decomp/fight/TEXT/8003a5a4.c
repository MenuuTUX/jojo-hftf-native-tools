// AverageSZ3
int AverageSZ3()
{
  int result; // $v0

  __asm
  {
    cop2    0x158002D # AVSZ3 sf=1 lm=0
    mfc2    $v0, $7 # mfc2 <- GTE.OTZ
  }
  return result;
}

