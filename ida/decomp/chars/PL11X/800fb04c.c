// sub_800FB04C
int __fastcall sub_800FB04C(int a1)
{
  int result; // $v0
  int v3; // $v1

  result = 1;
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    if ( *(_BYTE *)(a1 + 9) == 1 )
    {
      sub_80026A04(a1);
      v3 = *(char *)(a1 + 77);
      result = -1;
      if ( v3 == -1 )
      {
        return sub_800C1F38(a1);
      }
      else if ( v3 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        return (int)sub_80024104(a1, 275);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 9) = 1;
    return sub_800268BC(a1, (int)off_80101168);
  }
  return result;
}

