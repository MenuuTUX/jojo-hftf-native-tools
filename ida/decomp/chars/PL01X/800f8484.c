// sub_800F8484
int __fastcall sub_800F8484(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800FF638, (_WORD *)(a1 + 716)) == 0;
  result = 0;
  if ( !v2 )
  {
    result = 0;
    if ( (((int)*(unsigned __int8 *)(a1 + 401) >> *(_BYTE *)(a1 + 520)) & 1) == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 514);
      *(_BYTE *)(a1 + 518) = 3;
      if ( v4 != 0 )
      {
        return 0;
      }
      else
      {
        *(_WORD *)(a1 + 616) = 0;
        sub_800F87D4(a1, 3);
        return 1;
      }
    }
  }
  return result;
}

