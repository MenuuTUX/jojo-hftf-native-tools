// sub_800F967C
int __fastcall sub_800F967C(int a1)
{
  int result; // $v0
  char v3; // $a0
  char v4; // $v0
  int v5; // $v0

  sub_80026A04(a1);
  result = 21;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    v3 = *(_BYTE *)(a1 + 310);
    *(_WORD *)(a1 + 12) = 21;
    v4 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    v5 = sub_80025548(v3 + 4, 0, 3);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
    sub_80024104(a1, 288);
    return (int)sub_80024104(a1, 284);
  }
  return result;
}

