// sub_800BD718
int __fastcall sub_800BD718(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  char v6; // $v0

  v2 = sub_800BF8D4(a1) != 0;
  result = 128;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    *(_BYTE *)(a1 + 545) = 0x80;
    if ( v4 == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 355) = 0;
      sub_800BF690(a1);
      sub_800BCC04(a1, 63);
    }
    v5 = *(unsigned __int8 *)(a1 + 8);
    if ( v5 == 1 )
    {
      if ( *(char *)(a1 + 325) > 0 )
      {
        --*(_BYTE *)(a1 + 325);
        return sub_80026A04(a1);
      }
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        result = *(__int16 *)(a1 + 118);
        if ( result < 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          return sub_800BCC04(a1, 74);
        }
      }
    }
    else if ( v5 == 2 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        result = sub_800B2738(a1);
        if ( result != 0 )
        {
          v6 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 545) = 0;
          *(_BYTE *)(a1 + 8) = v6 + 1;
          sub_800BC8A8(a1);
          *(_WORD *)(a1 + 110) = 35;
          sub_800244D4(a1);
          return sub_800B4AD0(a1, 0x10u);
        }
      }
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        *(_BYTE *)(a1 + 545) = 0;
        v2 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( !v2 )
        {
          if ( *(char *)(a1 + 77) == -1 )
            return sub_800AF7EC(a1);
          return sub_80026A04(a1);
        }
      }
    }
  }
  return result;
}

