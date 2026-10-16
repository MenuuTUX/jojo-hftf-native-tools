// sub_800E7264
int __fastcall sub_800E7264(int a1, int a2)
{
  __int16 v3; // $s2
  int v4; // $v0
  int v5; // $v1
  __int16 v6; // $s1
  bool v7; // dc
  int result; // $v0
  int v9; // $a1
  int v10; // $v0

  v3 = a2;
  v4 = HIWORD(dword_80066CE8) + a2;
  v5 = v4;
  v6 = HIWORD(dword_80066CE8) + a2;
  if ( (__int16)a2 == 48 )
    v5 = *(unsigned __int16 *)(a1 + 106);
  else
    v4 = *(unsigned __int16 *)(a1 + 106);
  v7 = v4 << 16 < v5 << 16;
  result = 2;
  if ( !v7 )
  {
    if ( *(_BYTE *)(a1 + 356) == 2 )
      v9 = 4;
    else
      v9 = 10;
    sub_800BC384(a1, v9);
    sub_8002B450(5, 1);
    v10 = *(unsigned __int8 *)(a1 + 8);
    *(_WORD *)(a1 + 106) = v6;
    *(_WORD *)(a1 + 114) = v3;
    result = v10 + 1;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}

