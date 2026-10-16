// sub_800DFE40
int __fastcall sub_800DFE40(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800BAA28(a1, (unsigned __int16 *)&dword_800E4954, (unsigned __int16 *)(a1 + 786)) == 0;
  result = 0;
  if ( !v2 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800DFF68(a1, 4);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

