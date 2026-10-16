// sub_800F8A74
int __fastcall sub_800F8A74(int a1)
{
  int result; // $v0
  char v3; // $a0
  char v4; // $v0
  char v5; // $a2

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_BYTE *)(a1 + 310);
    v4 = *(_BYTE *)(a1 + 7);
    v5 = *(_BYTE *)(a1 + 520);
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    result = sub_80025548(v3 + 2, 0, v5);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  return result;
}

