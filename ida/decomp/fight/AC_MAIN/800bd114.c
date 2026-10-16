// sub_800BD114
int __fastcall sub_800BD114(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v0
  int v5; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( (_BYTE)v2 != 0 )
  {
    if ( (unsigned __int8)v2 == 1 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        v4 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v4;
        result = v4 << 16;
        if ( result == 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          return sub_800BCC04(a1, 62);
        }
      }
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        v5 = *(char *)(a1 + 77);
        *(_BYTE *)(a1 + 526) = 5;
        *(_BYTE *)(a1 + 527) = 5;
        if ( v5 == -1 )
        {
          sub_800AF7EC(a1);
          result = *(unsigned __int8 *)(a1 + 509);
          if ( *(_BYTE *)(a1 + 509) != 0 )
          {
            result = (int)&dword_800DAD10[40 * *(char *)(a1 + 310)];
            *(_WORD *)(result + 108) = 30;
            *(_BYTE *)(a1 + 263) = 5;
          }
        }
        else
        {
          return sub_80026A04(a1);
        }
      }
    }
  }
  else
  {
    result = v2 + 1;
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_WORD *)(a1 + 12) = 8;
      return 8;
    }
  }
  return result;
}

