// sub_800155F8
int __fastcall sub_800155F8(int a1)
{
  int result; // $v0
  int v3; // $v0

  sub_80015BBC(a1);
  result = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    sub_8002438C(138);
    v3 = *(char *)(a1 + 1);
    *(_BYTE *)(a1 + 22) = 0;
    if ( v3 != 0 )
      sub_800155B4((_BYTE *)a1);
    return *(char *)(a1 + 1);
  }
  return result;
}

