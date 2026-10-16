// sub_800E1D84
int __fastcall sub_800E1D84(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 1 )
  {
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 3, 0);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 3, 1);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

