// sub_800F8874
int __fastcall sub_800F8874(int a1)
{
  int result; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( sub_800C36F4(a1) )
    {
      return sub_800C3EF8(a1);
    }
    else
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        if ( *(_BYTE *)(a1 + 8) == 1 )
        {
          sub_80026A04(a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
            return sub_800C1F38(a1);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 1;
        *(_DWORD *)(a1 + 108) = 2293760;
        return 2293760;
      }
    }
  }
  return result;
}

