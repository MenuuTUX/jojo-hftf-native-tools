// SquareRoot0
int SquareRoot0(int a)
{
  signed int v2; // $t3
  int v3; // $t4

  __asm { mtc2    $a0, $30 # mtc2 -> GTE.LZCS }
  __asm { mfc2    $v0, $31 # mfc2 <- GTE.LZCR }
  if ( _$V0 == 32 )
    return 0;
  v2 = (_$V0 & 0xFFFFFFFE) - 24;
  if ( v2 < 0 )
    v3 = a >> (24 - (_$V0 & 0xFE));
  else
    v3 = a << v2;
  return (unsigned int)(word_8005CB00[v3 - 64] << ((int)(31 - (_$V0 & 0xFFFFFFFE)) >> 1)) >> 12;
}

