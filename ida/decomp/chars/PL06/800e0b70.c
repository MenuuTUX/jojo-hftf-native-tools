// sub_800E0B70
int __fastcall sub_800E0B70(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)&loc_800DF080, (_WORD *)(a1 + 758), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E0860(a1, 5);
      sub_800E0830(a1);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

