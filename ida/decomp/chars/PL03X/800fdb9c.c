// sub_800FDB9C
BOOL __fastcall sub_800FDB9C(int a1)
{
  __int16 v2; // $s2
  __int16 *v3; // $s0
  int i; // $s1
  __int16 v5; // $a2
  __int16 v6; // $a3
  BOOL result; // $v0

  v2 = 48;
  if ( *(_BYTE *)(a1 + 311) == 5 )
    v2 = 12;
  v3 = (__int16 *)dword_800FFD5C;
  for ( i = 0; i < 4; result = i < 4 )
  {
    v5 = *v3;
    v6 = v3[1];
    v3 += 2;
    ++i;
    sub_800C80F8(a1, 5, v5, v6 + v2, 24);
  }
  return result;
}

