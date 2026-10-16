// sub_800F835C
int __fastcall sub_800F835C(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v5 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      result = v5 + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      return sub_800FCAF0(a1, 2, 0);
    }
  }
  return result;
}

