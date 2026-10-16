// sub_80024564
int __fastcall sub_80024564(int a1)
{
  int v1; // $v1
  int result; // $v0
  __int16 v3; // $a1

  v1 = *(char *)(a1 + 311);
  if ( v1 == 12 || v1 == 21 || v1 == 17 )
  {
    result = 4;
    if ( *(_BYTE *)(a1 + 513) != 0 )
      return result;
    v1 = *(char *)(a1 + 311);
  }
  v3 = 102;
  if ( v1 != 4 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 || (v3 = 103, v1 == 25) )
    {
      v3 = 102;
      if ( v1 == 5 )
        v3 = 103;
    }
  }
  return (int)sub_80024104(a1, v3);
}

