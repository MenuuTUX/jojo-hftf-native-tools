// sub_800BB1F4
int __fastcall sub_800BB1F4(int a1, char a2, char a3)
{
  int v3; // $a1
  int result; // $v0

  v3 = (unsigned __int8)(a2 | a3);
  *(_BYTE *)(a1 + 520) = 0;
  if ( v3 == 176 )
    goto LABEL_6;
  result = 48;
  if ( v3 == 144 )
    return result;
  result = 160;
  if ( v3 == 48 )
  {
    *(_BYTE *)(a1 + 520) = 1;
    return 1;
  }
  if ( v3 == 160 )
  {
LABEL_6:
    *(_BYTE *)(a1 + 520) = 2;
    return 2;
  }
  return result;
}

