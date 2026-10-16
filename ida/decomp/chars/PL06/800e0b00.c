// sub_800E0B00
int __fastcall sub_800E0B00(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800B9BEC(a1, (__int16 *)&loc_800DF070, (_WORD *)(a1 + 744)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *(_BYTE *)(v2 + 513) == 0 )
    {
      sub_800E0860(a1, 11);
      sub_800E0830(a1);
      *(_WORD *)(a1 + 616) = 0;
      return 1;
    }
  }
  return result;
}

