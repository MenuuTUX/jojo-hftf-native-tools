// sub_800F63BC
int __fastcall sub_800F63BC(int a1)
{
  int result; // $v0
  _DWORD v3[4]; // [sp+10h] [-10h] BYREF

  v3[0] = loc_800F488C;
  v3[1] = loc_800F4890;
  v3[2] = loc_800F4894;
  v3[3] = loc_800F4898;
  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)v3, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F5854(a1, 0);
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

