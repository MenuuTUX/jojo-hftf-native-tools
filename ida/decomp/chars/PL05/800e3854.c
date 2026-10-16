// sub_800E3854
int __fastcall sub_800E3854(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0

  v2 = sub_800BA7AC(a1, (unsigned __int16 *)dword_800E9C94, (unsigned __int16 *)(a1 + 688)) == 0;
  result = 0;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_BYTE *)(a1 + 518) = 0;
    if ( v4 == 0 )
      sub_800E3B4C(a1, 0);
    return 1;
  }
  return result;
}

