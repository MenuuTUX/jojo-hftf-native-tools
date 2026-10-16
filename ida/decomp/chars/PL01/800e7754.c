// sub_800E7754
int __fastcall sub_800E7754(int a1)
{
  int v1; // $a3
  int v2; // $a1
  int v3; // $v1
  int v4; // $t0
  int v5; // $a2
  int v6; // $v0
  int result; // $v0
  int v8; // $v0
  __int16 v9; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  v4 = *(_DWORD *)(v2 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(v4 + 5) == 2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v6 + 1;
LABEL_6:
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v8 = *(__int16 *)(v1 + 122);
  if ( *(_WORD *)(v1 + 122) == 0 )
  {
    if ( *(_BYTE *)(v2 + 402) != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      goto LABEL_6;
    }
    v8 = *(__int16 *)(v1 + 122);
  }
  if ( v8 < 0 )
    v8 = -v8;
  *(_WORD *)(a1 + 238) = 63 * (v8 / 8) + 4;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v9 = *(_WORD *)(v2 + 106) + 81;
  else
    v9 = *(_WORD *)(v2 + 106) - 81;
  *(_WORD *)(a1 + 106) = v9;
  result = *(unsigned __int16 *)(v2 + 110) + 7;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

