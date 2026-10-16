// sub_800FB3F0
int __fastcall sub_800FB3F0(int a1)
{
  int result; // $v0
  unsigned __int8 v3; // $a0
  int v4; // $v0
  int v5; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 310) + 4;
    ++*(_BYTE *)(a1 + 8);
    v4 = sub_80025548(v3, 0, 4);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 5);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
    sub_80024104(a1, 276);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 9);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
    *(_WORD *)(a1 + 14) = 0;
  }
  return result;
}

