// sub_800DFF0C
int __fastcall sub_800DFF0C(int a1)
{
  int result; // $v0
  bool v3; // dc

  sub_80026A04(a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 518) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    v3 = !sub_800B2738(a1);
    result = 35;
    if ( v3 )
      return result;
    *(_WORD *)(a1 + 110) = 35;
    sub_80024104(a1, 101);
  }
  else if ( *(char *)(a1 + 77) != -1 )
  {
    return result;
  }
  return sub_800AF7EC(a1);
}

