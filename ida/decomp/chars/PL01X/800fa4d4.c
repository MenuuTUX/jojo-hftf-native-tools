// sub_800FA4D4
int __fastcall sub_800FA4D4(int a1)
{
  char v1; // $v0
  int v3; // $s2
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  if ( (v1 & 7) == 0 )
    sub_800C9680(a1, 16, *(_BYTE *)(a1 + 50) + 1);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = 128;
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 77) == 128 )
      {
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 8);
        if ( v5 != 0 )
          *(_DWORD *)(v5 + 128) = a1;
      }
      if ( sub_800C36F4(a1) )
      {
        return sub_800C3EF8(a1);
      }
      else if ( *(_WORD *)(a1 + 12) != 0 )
      {
        v6 = *(unsigned __int8 *)(a1 + 11);
        --*(_WORD *)(a1 + 12);
        if ( v6 != 0 )
          v7 = 147456;
        else
          v7 = -147456;
        *(_DWORD *)(a1 + 104) += v7;
        return sub_80026A04(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 403) = 0;
        return sub_800C1F38(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800BC654(a1, 15);
    *(_BYTE *)(v3 + 507) = 2;
    *(_BYTE *)(a1 + 507) = 2;
    *(_BYTE *)(v3 + 516) = 1;
    *(_BYTE *)(a1 + 516) = 1;
    sub_80024104(a1, 279);
    sub_80024104(a1, 296);
    *(_WORD *)(a1 + 12) = 40;
    *(_BYTE *)(a1 + 403) = 1;
    return sub_800268BC(a1, off_8010340C);
  }
  return result;
}

