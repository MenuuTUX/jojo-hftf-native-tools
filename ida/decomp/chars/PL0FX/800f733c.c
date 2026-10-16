// sub_800F733C
int __fastcall sub_800F733C(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $a0
  char v5; // $v0
  int v6; // $v0

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 1 )
  {
    v4 = *(_BYTE *)(a1 + 310);
    v5 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v5 + 1;
    v6 = sub_80025548(v4 + 4, 0, 0);
    if ( v6 != 0 )
      *(_DWORD *)(v6 + 128) = a1;
    *(_BYTE *)(a1 + 263) = 3;
    *(_WORD *)(a1 + 12) = 2;
    *(_BYTE *)(a1 + 603) = 2;
    *(_BYTE *)(a1 + 604) = 3;
    return (int)sub_80024104(a1, 288);
  }
  return result;
}

