// sub_800153C8
int __fastcall sub_800153C8(int a1)
{
  char v2; // $v0
  bool v3; // dc
  int result; // $v0
  char v5; // $v0
  int v6; // $v0

  if ( *(_BYTE *)(a1 + 5) == 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 33) = -106;
    return 0;
  }
  if ( *(_BYTE *)(a1 + 5) == 1 )
  {
    v2 = *(_BYTE *)(a1 + 33) - 1;
    *(_BYTE *)(a1 + 33) = v2;
    v3 = v2 != 0;
    result = 0;
    if ( v3 )
      return result;
    if ( (*(_BYTE *)(a1 + 23) & 2) != 0 )
    {
      v5 = 12;
      if ( *(_BYTE *)(a1 + 1) == 1 )
        v5 = 8;
    }
    else
    {
      v5 = 7;
      if ( *(_BYTE *)(a1 + 1) == 1 )
        v5 = 8;
    }
    *(_BYTE *)(a1 + 30) = v5;
    sub_80015BBC(a1);
    ++*(_BYTE *)(a1 + 5);
    return 0;
  }
  result = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x8FF) != 0 )
  {
    sub_8002438C(138);
    v6 = *(char *)(a1 + 1);
    *(_BYTE *)(a1 + 22) = 0;
    if ( v6 != 0 )
      sub_800155B4((_BYTE *)a1);
    return *(char *)(a1 + 1);
  }
  return result;
}

