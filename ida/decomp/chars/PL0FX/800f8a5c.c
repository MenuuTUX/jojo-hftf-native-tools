// sub_800F8A5C
int __fastcall sub_800F8A5C(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
  {
    *(_BYTE *)(a1 + 7) = 3;
    return sub_800B4AD0(a1, 0x10u);
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 313);
    if ( *(_BYTE *)(a1 + 313) != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 7) + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  return result;
}

