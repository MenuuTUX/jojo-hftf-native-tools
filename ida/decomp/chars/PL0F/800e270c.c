// sub_800E270C
int __fastcall sub_800E270C(int a1)
{
  int v2; // $v0
  int result; // $v0
  char v4; // $a0
  int v5; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    v4 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 543) = 1;
    ++*(_BYTE *)(a1 + 7);
    v5 = sub_80025548(v4 + 2, 0, 0);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
    *(_WORD *)(a1 + 12) = 13;
    return sub_80029714((unsigned __int8 *)a1, 0xDu, 35);
  }
  return result;
}

