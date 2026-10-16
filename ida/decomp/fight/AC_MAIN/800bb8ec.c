// sub_800BB8EC
int __fastcall sub_800BB8EC(int a1)
{
  int v1; // $a1
  int v2; // $a2
  int v3; // $a3
  int v4; // $a1
  int v5; // $v1
  int result; // $v0
  int v7; // $v1
  int v8; // $a3
  int v9; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 304) + 28);
  if ( *(_BYTE *)(v1 + 11) != 0 )
  {
    v7 = *(__int16 *)(v1 + 106);
    v8 = *(__int16 *)(a1 + 106);
    v4 = *(unsigned __int16 *)(v1 + 106);
    v9 = v7 + (__int16)v2;
    if ( v8 >= v9 )
      goto LABEL_3;
    result = v4 + v2;
    if ( v9 >= v8 )
      *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    v2 = -v2;
    v3 = *(__int16 *)(v1 + 106);
    v4 = *(unsigned __int16 *)(v1 + 106);
    v5 = *(__int16 *)(a1 + 106) + (__int16)v2;
    if ( v5 >= v3 )
    {
LABEL_3:
      result = v4 + v2;
LABEL_4:
      *(_WORD *)(a1 + 106) = result;
      return result;
    }
    result = v4 + v2;
    if ( v3 >= v5 )
      goto LABEL_4;
  }
  return result;
}

