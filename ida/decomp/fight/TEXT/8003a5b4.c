// AverageSZ4
int AverageSZ4()
{
  int result; // $v0

  __asm
  {
    cop2    0x168002E # AVSZ4 sf=1 lm=0
    mfc2    $v0, $7 # mfc2 <- GTE.OTZ
  }
  return result;
}

