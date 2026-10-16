// SquareRoot12
int SquareRoot12(int a)
{
  int v2; // $t1
  signed int v3; // $t3
  int v4; // $t4
  unsigned int v5; // $t5

  __asm { mtc2    $a0, $30 # mtc2 -> GTE.LZCS }
  __asm { mfc2    $v0, $31 # mfc2 <- GTE.LZCR }
  if ( _$V0 == 32 )
    return 0;
  v2 = (int)(19 - (_$V0 & 0xFFFFFFFE)) >> 1;
  v3 = (_$V0 & 0xFFFFFFFE) - 24;
  if ( v3 < 0 )
    v4 = a >> (24 - (_$V0 & 0xFE));
  else
    v4 = a << v3;
  v5 = word_8005CB00[v4 - 64];
  if ( v2 < 0 )
    return v5 >> -(char)v2;
  else
    return v5 << v2;
}

