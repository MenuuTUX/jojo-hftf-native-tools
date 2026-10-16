// sub_80023778
int __fastcall sub_80023778(int a1, int a2, int a3)
{
  int result; // $v0
  _WORD *v5; // $v1
  __int16 v7; // $a0
  int v8; // $v0
  __int16 v9; // $v0
  __int16 v10; // $v0
  char v11; // $v1
  int v12; // $a1

  result = 4 * *(unsigned __int8 *)(a2 + 187);
  v5 = (_WORD *)(*(_DWORD *)(a2 + 188) + result);
  if ( v5 != nullptr )
  {
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a2 + 11);
    *(_BYTE *)(a1 + 18) = *(_BYTE *)(a2 + 18);
    *(_WORD *)(a1 + 16) = *v5;
    v7 = *(_WORD *)(a2 + 106);
    v8 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 106) = v7;
    if ( v8 != 0 )
      v9 = v7 - v5[1];
    else
      v9 = v7 + v5[1];
    *(_WORD *)(a1 + 106) = v9;
    *(_WORD *)(a1 + 106) += *(_WORD *)(a2 + 180);
    v10 = *(_BYTE *)(a2 + 185) & 0x7F;
    if ( (*(_BYTE *)(a2 + 185) & 0x80) == 0 )
      v10 = 35;
    *(_WORD *)(a1 + 110) = v10;
    v11 = *(_BYTE *)(a2 + 19);
    result = 42;
    *(_BYTE *)(a1 + 50) = 42;
    *(_BYTE *)(a1 + 19) = v11;
    v12 = *(_DWORD *)(a3 + 92);
    if ( v12 != 0 )
    {
      result = sub_80020F20((_BYTE *)a3, v12, a1);
      *(_DWORD *)(a3 + 92) = result;
    }
  }
  return result;
}

