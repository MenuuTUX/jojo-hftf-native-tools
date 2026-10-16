// InvSquareRoot
int __fastcall InvSquareRoot(int _$A0, _DWORD *a2, int *a3)
{
  signed int v4; // $t3
  int v5; // $t4
  int v6; // $t5

  __asm { mtc2    $a0, $30 # mtc2 -> GTE.LZCS }
  __asm { mfc2    $v0, $31 # mfc2 <- GTE.LZCR }
  if ( _$V0 == 32 || _$V0 == 0 )
    return -1;
  v4 = (_$V0 & 0xFFFFFFFE) - 24;
  if ( v4 < 0 )
    v5 = _$A0 >> (24 - (_$V0 & 0xFE));
  else
    v5 = _$A0 << v4;
  v6 = word_8005CC94[v5 - 64];
  *a3 = (int)(31 - (_$V0 & 0xFFFFFFFE)) >> 1;
  *a2 = v6;
  return 1;
}

