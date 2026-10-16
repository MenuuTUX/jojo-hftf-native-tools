// NormalClip
int NormalClip(int sxy0, int sxy1, int sxy2)
{
  int result; // $v0

  __asm
  {
    mtc2    $a0, $12 # mtc2 -> GTE.SXY0
    mtc2    $a2, $14 # mtc2 -> GTE.SXY2
    mtc2    $a1, $13 # mtc2 -> GTE.SXY1
  }
  __asm
  {
    cop2    0x1400006 # NCLIP sf=0 lm=0
    mfc2    $v0, $24 # mfc2 <- GTE.MAC0
  }
  return result;
}

