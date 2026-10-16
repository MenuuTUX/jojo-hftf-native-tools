// sub_800C0374
int __fastcall sub_800C0374(int a1)
{
  int result; // $v0
  int v3; // $v1
  char v4; // $v0
  bool v5; // dc

  *(_BYTE *)(a1 + 545) = 1;
  result = sub_800BF8D4(a1);
  if ( result == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800BF690(a1);
      return sub_800BCC04(a1, 63);
    }
    if ( v3 == 1 )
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
        ++*(_BYTE *)(a1 + 8);
        return sub_800BCC04(a1, 74);
      }
    }
    else if ( v3 == 2 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        result = sub_800B2738(a1);
        if ( result != 0 )
        {
          v4 = *(_BYTE *)(a1 + 8);
          *(_BYTE *)(a1 + 545) = 0;
          *(_WORD *)(a1 + 110) = 35;
          *(_BYTE *)(a1 + 8) = v4 + 1;
          return sub_800B4AD0(a1, 0x10u);
        }
      }
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        v5 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( !v5 )
        {
          if ( *(char *)(a1 + 77) == -1 )
            return sub_800C0AA4(a1);
          return sub_80026A04(a1);
        }
      }
    }
  }
  return result;
}

