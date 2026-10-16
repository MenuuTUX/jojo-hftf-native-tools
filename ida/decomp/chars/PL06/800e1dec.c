// sub_800E1DEC
int __fastcall sub_800E1DEC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)&loc_800DF014, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800E0860(a1, 9);
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      return sub_800BBAE0(a1);
    }
  }
  return result;
}

