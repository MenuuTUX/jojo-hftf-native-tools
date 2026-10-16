// sub_800DFA28
char *__fastcall sub_800DFA28(int a1)
{
  char *result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = (char *)sub_800B2738(a1);
  if ( result != nullptr )
  {
    if ( *(_BYTE *)(a1 + 513) != 0 )
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_800AF7EC(a1);
      return sub_80024104(a1, 101);
    }
    else
    {
      return (char *)sub_800B2744(a1);
    }
  }
  return result;
}

