// sub_800F5388
int __fastcall sub_800F5388(int a1)
{
  int result; // $v0
  char v3; // $a0
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 && *(_BYTE *)(a1 + 77) != 0 )
    {
      v3 = *(_BYTE *)(a1 + 310);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 8) = 1;
      v4 = sub_80025548(v3 + 2, 0, 2);
      if ( v4 != 0 )
        *(_DWORD *)(v4 + 128) = a1;
    }
    if ( *(__int16 *)(a1 + 110) >= 35 )
    {
      sub_800B428C((_DWORD *)a1);
      return sub_80026A04(a1);
    }
    else
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_80024104(a1, 101);
      return sub_800AF7EC(a1);
    }
  }
  else if ( *(__int16 *)(a1 + 110) >= 35 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = -1;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 8) = result;
        return sub_800268BC(a1, off_800FB1F8);
      }
    }
  }
  else
  {
    return sub_800B2744(a1);
  }
  return result;
}

