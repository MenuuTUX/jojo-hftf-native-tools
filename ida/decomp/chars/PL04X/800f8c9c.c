// sub_800F8C9C
int __fastcall sub_800F8C9C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 515) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FF558, (_WORD *)(a1 + 758), 1u) != 0 )
    {
      sub_800F8800(a1, 8);
      sub_800F89FC(a1);
      *(_WORD *)(a1 + 616) = 0;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

