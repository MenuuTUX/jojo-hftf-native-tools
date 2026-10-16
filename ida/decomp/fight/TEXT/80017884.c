// sub_80017884
int __fastcall sub_80017884(int a1)
{
  int v2; // $v1
  int result; // $v0
  unsigned int v4; // $v1

  v2 = *(unsigned __int8 *)(a1 + 49);
  *(_BYTE *)(a1 + 44) = 1;
  if ( v2 != 0 && sub_80049EDC() == 1 )
  {
    *(_BYTE *)(a1 + 45) = 4;
    DsSyncCallback(sub_80017CC8);
    while ( sub_800495E0(9u, 0, 0, -1) == 0 )
      ;
  }
  if ( *(_BYTE *)(a1 + 41) != 0 )
  {
    sub_80049E4C();
    DsSyncCallback(sub_80017CC8);
    while ( sub_800495E0(9u, 0, 0, -1) == 0 )
      ;
    result = 6;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 16);
    result = *(_DWORD *)(a1 + 20) < v4;
    if ( *(_DWORD *)(a1 + 20) < v4 )
      return result;
    sub_800173E4(0);
    *(_WORD *)(a1 + 58) = 0;
    sub_80049E4C();
    DsSyncCallback(sub_80017CC8);
    while ( sub_800495E0(9u, 0, 0, -1) == 0 )
      ;
    result = 1;
    if ( *(_BYTE *)(a1 + 47) == 0 )
    {
      *(_BYTE *)(a1 + 45) = 0;
      return result;
    }
  }
  *(_BYTE *)(a1 + 45) = result;
  return result;
}

