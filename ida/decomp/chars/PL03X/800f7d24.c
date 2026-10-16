// sub_800F7D24
int __fastcall sub_800F7D24(int a1)
{
  int result; // $v0
  char v3; // $v1

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 598) = 5;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    return sub_800F82F0();
  }
  return result;
}

