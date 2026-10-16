// sub_800DFBEC
int __fastcall sub_800DFBEC(int a1)
{
  int result; // $v0

  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 318) != 0 || (*(_WORD *)(a1 + 470) & 0x80) == 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
    else
    {
      return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 36))(a1);
    }
  }
  return result;
}

