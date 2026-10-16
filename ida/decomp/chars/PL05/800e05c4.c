// sub_800E05C4
int __fastcall sub_800E05C4(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800BA7AC(a1, (unsigned __int16 *)dword_800E9A24, (unsigned __int16 *)(a1 + 688)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 517) == 0 )
    {
      sub_800E08F8(a1, 1);
      return 1;
    }
  }
  return result;
}

