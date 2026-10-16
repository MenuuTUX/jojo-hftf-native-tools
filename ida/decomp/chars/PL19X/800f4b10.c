// sub_800F4B10
int __fastcall sub_800F4B10(int a1)
{
  int v2; // $v0
  __int16 *v3; // $a1
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_80024104(a1, 273);
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 3);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    sub_800BB2A4(a1, 6);
    sub_800BB30C(a1);
    v3 = off_800F983C;
  }
  else
  {
    sub_80024104(a1, 274);
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 1);
    if ( v2 != 0 )
      *(_DWORD *)(v2 + 128) = a1;
    sub_800BB2A4(a1, 5);
    sub_800BB30C(a1);
    v3 = (__int16 *)off_800F9830;
  }
  return sub_800268BC(a1, (int)v3);
}

