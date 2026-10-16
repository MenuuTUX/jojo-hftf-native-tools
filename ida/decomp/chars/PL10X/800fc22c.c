// sub_800FC22C
int __fastcall sub_800FC22C(int a1)
{
  int result; // $v0

  if ( result == 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 128) + 400) != 0 || (*(_DWORD *)(a1 + 76) & 0xFFFF00) == 0xFF00 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  return result;
}

