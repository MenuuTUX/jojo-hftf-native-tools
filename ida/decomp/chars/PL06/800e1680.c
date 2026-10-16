// sub_800E1680
int __fastcall sub_800E1680(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
        return sub_800AF7EC(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    if ( *(_BYTE *)(v2 + 513) != 0 )
    {
      sub_800268BC(a1, off_800EA400);
      sub_800BB2A4(a1, 18);
      return (int)sub_80024104(a1, 267);
    }
    else
    {
      sub_800268BC(a1, off_800EA034);
      return (int)sub_80024104(a1, 282);
    }
  }
  return result;
}

