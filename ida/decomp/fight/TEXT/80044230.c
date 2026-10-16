// SpuWritePartly
unsigned int __fastcall SpuWritePartly(__int16 *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // $s1
  int v4; // $s0
  unsigned int result; // $v0

  v3 = a2;
  if ( a2 > 0x7EFF0 )
    v3 = 520176;
  v4 = (unsigned __int16)word_800629F8 << dword_80062A08;
  spu_Fw(a1, v3, a3);
  word_800629F8 = spu_FsetRXXa(-1, v4 + v3);
  result = v3;
  if ( dword_80062A18 == nullptr )
    dword_80062A14 = 0;
  return result;
}

