// sub_800FCA98
int __fastcall sub_800FCA98(int a1)
{
  int v1; // $v0
  int v3; // $s1
  int result; // $v0
  char v5; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 == 0 )
    sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v5 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = v5 + 1;
    *(_BYTE *)(v3 + 543) = 1;
    return 1;
  }
  return result;
}

