// sub_800F8828
int __fastcall sub_800F8828(int a1)
{
  int result; // $v0
  int v3; // $a0
  int v4; // $v0

  if ( sub_800B9BEC(a1, (__int16 *)dword_800FD508, (_WORD *)(a1 + 716)) == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 506) == 8 )
  {
    v3 = a1;
    if ( *(_BYTE *)(a1 + 313) == 0 )
    {
      result = 0;
      if ( *(char *)(a1 + 320) != -1 )
        return result;
      v3 = a1;
    }
    sub_800F8B70(v3, 3);
    return 1;
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    *(_BYTE *)(a1 + 518) = 3;
    if ( v4 == 0 )
      sub_800F8B70(a1, 3);
    return 1;
  }
}

