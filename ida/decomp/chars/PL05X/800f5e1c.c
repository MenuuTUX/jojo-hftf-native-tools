// sub_800F5E1C
int __fastcall sub_800F5E1C(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800BA7AC(a1, (unsigned __int16 *)dword_800FF238, (unsigned __int16 *)(a1 + 702)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 517) == 0 )
    {
      sub_800F60F8(a1, 3);
      return 1;
    }
  }
  return result;
}

