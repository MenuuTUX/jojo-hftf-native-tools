// sub_800E4B94
int __fastcall sub_800E4B94(int a1)
{
  int result; // $v0
  char v3; // $v1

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
    v3 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 176) = v3;
    return sub_800268BC(a1, (int)off_800EB900);
  }
  return result;
}

