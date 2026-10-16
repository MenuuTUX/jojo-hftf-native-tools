// sub_800E338C
int __fastcall sub_800E338C(int a1)
{
  int result; // $v0

  if ( !sub_800E32EC(a1) )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    sub_800E3000(a1, 9);
    sub_800E31FC(a1);
    *(_WORD *)(a1 + 616) = 0;
    return 1;
  }
  return result;
}

