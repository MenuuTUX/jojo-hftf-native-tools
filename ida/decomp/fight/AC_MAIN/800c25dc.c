// sub_800C25DC
BOOL __fastcall sub_800C25DC(int a1, int a2, __int16 a3)
{
  int v3; // $v1
  __int16 v4; // $v1
  int v5; // $a0
  int v6; // $a1
  BOOL result; // $v0
  __int16 v8; // $v1
  int v9; // $a0
  bool v10; // dc
  __int16 v11; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v4 = *(_WORD *)(v3 + 106);
    v5 = *(__int16 *)(a1 + 106);
    v6 = -a2;
    if ( v5 < (__int16)(v4 - a3) )
      return true;
    result = false;
    if ( (__int16)(v4 + v6) < v5 )
      return true;
  }
  else
  {
    v8 = *(_WORD *)(v3 + 106);
    v9 = *(__int16 *)(a1 + 106);
    v10 = (__int16)(v8 + a3) < v9;
    v11 = v8 + a2;
    if ( v10 )
      return true;
    return v9 < v11;
  }
  return result;
}

