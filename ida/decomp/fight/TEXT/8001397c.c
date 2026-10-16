// sub_8001397C
int __fastcall sub_8001397C(int a1)
{
  char v2; // $v0
  bool v3; // dc
  int result; // $v0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 5) == 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 33) = 1;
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
    ++*(_BYTE *)(a1 + 5);
    return 0;
  }
  result = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x8FF) != 0 )
  {
    sub_8002438C(138);
    v5 = *(char *)(a1 + 1);
    *(_BYTE *)(a1 + 22) = 0;
    if ( v5 != 0 )
      sub_800155B4((_BYTE *)a1);
    return *(char *)(a1 + 1);
  }
  return result;
}

