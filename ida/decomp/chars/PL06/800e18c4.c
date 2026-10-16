// sub_800E18C4
int __fastcall sub_800E18C4(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 357) != 0 )
  {
    if ( *(_BYTE *)(a1 + 357) == 1 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 357) + 1;
        *(_BYTE *)(a1 + 357) = result;
      }
    }
    else
    {
      sub_800B28AC(a1);
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 357) = 1;
    sub_800268BC(a1, off_800EA3F0);
    return (int)sub_80024104(a1, 270);
  }
  return result;
}

