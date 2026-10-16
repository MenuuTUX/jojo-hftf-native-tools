// sub_800FCD2C
int __fastcall sub_800FCD2C(int a1)
{
  int v2; // $s1
  int v3; // $s2
  char v4; // $v0
  char v5; // $v0
  int v6; // $a2
  __int16 v7; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v4 = *(_BYTE *)(v2 + 11);
    *(_BYTE *)(a1 + 11) = v4;
    *(_BYTE *)(a1 + 502) = v4;
    *(_BYTE *)(v2 + 502) = v4;
    sub_800BB708(a1);
    v5 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 20;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    *(_BYTE *)(v3 + 32) = 0;
    sub_800268BC(a1, off_80102994);
  }
  sub_80026A04(a1);
  v6 = *(unsigned __int8 *)(a1 + 8);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(v2 + 114);
  v7 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 110) = v7;
  if ( (unsigned __int8)v6 == 1 )
  {
    sub_800FCF5C(a1);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    result = -1;
    if ( (unsigned __int8)v6 == 2 )
    {
      result = v6 + 1;
      if ( v7 == 35 )
      {
        *(_BYTE *)(a1 + 8) = result;
        return sub_800268BC(a1, off_80102998);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 507) = 1;
      *(_BYTE *)(v2 + 507) = 1;
      return sub_800C1F38(a1);
    }
  }
  return result;
}

