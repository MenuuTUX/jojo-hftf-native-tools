// Lzc
int __fastcall Lzc(int _$A0)
{
  int result; // $v0

  __asm { mtc2    $a0, $30 # mtc2 -> GTE.LZCS }
  __asm { mfc2    $v0, $31 # mfc2 <- GTE.LZCR }
  return result;
}

