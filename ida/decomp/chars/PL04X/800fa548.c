// sub_800FA548
int __fastcall sub_800FA548(int a1)
{
  int result; // $v0

  *(_BYTE *)(*(_DWORD *)(a1 + 368) + 1) = 0;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = 16;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 506) = 16;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
  }
  else if ( sub_800B2738(a1) )
  {
    return sub_800C33D4(a1);
  }
  else
  {
    result = sub_800C36F4(a1);
    if ( result != 0 )
      return sub_800C428C(a1);
  }
  return result;
}

