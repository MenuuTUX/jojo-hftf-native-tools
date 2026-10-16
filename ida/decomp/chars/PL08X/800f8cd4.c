// sub_800F8CD4
int __fastcall sub_800F8CD4(int a1)
{
  int v1; // $v0
  int v2; // $a1
  int v3; // $v1
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  int v7; // $a0
  int v8; // $a1
  int v9; // $v1
  int v10; // $v1
  int v11; // $a1
  int v12; // $v1
  bool v13; // dc
  int v14; // $v1

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  if ( v1 << 16 == 0 )
    return 1;
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    v2 = *(__int16 *)(a1 + 106);
    v3 = *(__int16 *)(*(_DWORD *)(a1 + 380) + 106);
    if ( v3 >= v2 || v2 - 64 >= v3 )
    {
      v4 = *(_DWORD *)(a1 + 384);
      result = 0;
      if ( *(_BYTE *)(v4 + 517) == 0 )
        return result;
      v6 = *(__int16 *)(v4 + 106);
      v7 = *(__int16 *)(a1 + 106);
      if ( v6 < v7 )
      {
        result = 0;
        if ( v7 - 64 >= v6 )
          return result;
        return 1;
      }
      return 0;
    }
    return 1;
  }
  v8 = *(__int16 *)(a1 + 106);
  v9 = *(__int16 *)(*(_DWORD *)(a1 + 380) + 106);
  if ( v8 < v9 && v9 < v8 + 64 )
    return 1;
  v10 = *(_DWORD *)(a1 + 384);
  result = 0;
  if ( *(_BYTE *)(v10 + 517) != 0 )
  {
    v11 = *(__int16 *)(v10 + 106);
    v12 = *(__int16 *)(a1 + 106);
    v13 = v12 >= v11;
    v14 = v12 + 64;
    if ( v13 )
      return 0;
    result = 1;
    if ( v11 >= v14 )
      return 0;
  }
  return result;
}

