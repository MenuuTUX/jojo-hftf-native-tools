// __floatsidf
unsigned __int64 __fastcall _floatsidf(int a1)
{
  unsigned int v1; // $s3
  int v2; // $s2
  __int64 v3; // $s0
  unsigned int v5; // [sp+18h] [-8h] BYREF
  int v6; // [sp+1Ch] [-4h]

  v1 = 0;
  v2 = 1053;
  if ( a1 == 0 )
    return 0;
  if ( a1 == 0x80000000 )
    return 0xC1E0000000000000LL;
  if ( a1 < 0 )
  {
    v1 = 0x80000000;
    a1 = -a1;
  }
  for ( ; a1 <= 0xFFFFFF; v2 -= 4 )
    a1 *= 16;
  for ( ; a1 <= 0x3FFFFFFF; --v2 )
    a1 *= 2;
  v6 = a1;
  v5 = 0;
  dbl_shift_us(&v5, 1, 0, a1, 10);
  HIDWORD(v3) = v6 & 0xFFEFFFFF | v1 | (v2 << 20);
  LODWORD(v3) = v5;
  v6 &= ~0x100000u;
  return v3;
}

