// sub_800C6470
int __fastcall sub_800C6470(int a1)
{
  int v2; // $v1
  __int16 v3; // $a0
  char v4; // $v0
  __int16 v5; // $a0
  __int16 v6; // $a0

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 18) = 192;
  *(_WORD *)(a1 + 22) = 216;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 40;
  v2 = *(unsigned __int8 *)(a1 + 3);
  ++*(_BYTE *)(a1 + 8);
  if ( v2 != 0 )
  {
    v6 = 2 * byte_800CE217;
    v4 = byte_800CE2F4 + v6 + 83;
    v5 = v6 + 44;
  }
  else
  {
    v3 = 2 * byte_800CDE87;
    v4 = byte_800CDF64 + v3 + 84;
    v5 = v3 + 43;
  }
  *(_BYTE *)(a1 + 7) = v4;
  *(_WORD *)(a1 + 14) = v5;
  return sub_800C6524(a1);
}

