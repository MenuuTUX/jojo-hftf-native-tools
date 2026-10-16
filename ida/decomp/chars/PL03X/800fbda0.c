// sub_800FBDA0
int __fastcall sub_800FBDA0(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = 23;
    if ( *(char *)(a1 + 77) == -1 )
    {
      if ( *(_BYTE *)(a1 + 518) == 23 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 109);
        return sub_800FCF28(a1, 7);
      }
      else
      {
        return sub_800C1F38(a1);
      }
    }
  }
  else
  {
    result = 2;
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
      {
        sub_80026A04(a1);
        *(_WORD *)(a1 + 256) = 0;
        result = sub_800FCF54(a1);
        if ( result != 0 )
          return sub_800FCFA8(a1);
      }
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 186);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 176) = v4;
      sub_800268BC(a1, (int)off_80102EA8);
      sub_800BB2A4(a1, 90);
      sub_800BB30C(a1);
      return (int)sub_80024104(a1, 263);
    }
  }
  return result;
}

