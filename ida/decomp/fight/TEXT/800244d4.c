// sub_800244D4
int __fastcall sub_800244D4(int a1)
{
  int v1; // $v1
  int result; // $v0
  __int16 v3; // $a1

  v1 = *(char *)(a1 + 311);
  if ( v1 == 17 || v1 == 12 )
  {
    result = 13;
    if ( *(_BYTE *)(a1 + 513) != 0 )
      return result;
    v1 = *(char *)(a1 + 311);
  }
  result = 21;
  if ( v1 != 13 )
  {
    result = 4;
    if ( v1 != 21 )
    {
      v3 = 100;
      if ( v1 != 4 )
      {
        if ( *(_BYTE *)(a1 + 513) == 0 || (v3 = 101, v1 == 25) )
        {
          v3 = 100;
          if ( v1 == 5 )
            v3 = 101;
        }
      }
      return (int)sub_80024104(a1, v3);
    }
  }
  return result;
}

