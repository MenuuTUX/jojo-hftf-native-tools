// sub_8004DBC4
int __fastcall sub_8004DBC4(int a1, int a2, int a3)
{
  int v4; // $v0
  int result; // $v0
  _DWORD *v7; // $v1

  v4 = dword_80063594(a1);
  if ( a2 < 0 )
    return *(unsigned __int8 *)(v4 + 234);
  if ( a2 >= *(unsigned __int8 *)(v4 + 234) )
    return 0;
  v7 = (_DWORD *)(*(_DWORD *)(v4 + 8) + 8 * a2);
  if ( a3 < 0 )
    return *(unsigned __int8 *)v7;
  result = 0;
  if ( a3 < *(unsigned __int8 *)v7 )
    return *(unsigned __int8 *)(v7[1] + a3);
  return result;
}

