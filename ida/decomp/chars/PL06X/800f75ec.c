// sub_800F75EC
int __fastcall sub_800F75EC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)&loc_800F4814, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F6060(a1, 9);
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

