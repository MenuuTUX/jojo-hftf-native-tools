// sub_800BD8AC
int __fastcall sub_800BD8AC(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  char v6; // $v1
  char v7; // $v0
  int v8; // $v1

  v2 = sub_800BF8D4(a1) != 0;
  result = 1;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    *(_BYTE *)(a1 + 545) = 1;
    if ( v4 == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 355) = 0;
      sub_800BF690(a1);
      sub_800BCC04(a1, 25);
    }
    v5 = *(unsigned __int8 *)(a1 + 8);
    switch ( v5 )
    {
      case 1:
        if ( *(char *)(a1 + 325) <= 0 )
        {
          result = *(unsigned __int8 *)(a1 + 361);
          if ( *(_BYTE *)(a1 + 361) == 0 )
          {
            ++*(_BYTE *)(a1 + 8);
            *(_WORD *)(a1 + 180) = 0;
            return sub_800BCC04(a1, 67);
          }
        }
        else
        {
          v6 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
          v7 = *(_BYTE *)(a1 + 325);
          *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
          *(_BYTE *)(a1 + 325) = v7 - 1;
          result = *(unsigned __int16 *)(a1 + 180) + v6;
          *(_WORD *)(a1 + 180) = result;
        }
        break;
      case 2:
        result = *(unsigned __int8 *)(a1 + 361);
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          sub_800B428C((_DWORD *)a1);
          sub_80026A04(a1);
          v8 = *(_DWORD *)(a1 + 116);
          result = v8 > 141311;
          if ( v8 <= 141311 )
          {
            ++*(_BYTE *)(a1 + 8);
            return sub_800BCC04(a1, 68);
          }
        }
        break;
      case 3:
        result = *(unsigned __int8 *)(a1 + 361);
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          sub_800B428C((_DWORD *)a1);
          sub_80026A04(a1);
          v2 = !sub_800B2738(a1);
          result = 4;
          if ( !v2 )
          {
            *(_BYTE *)(a1 + 8) = 4;
            return sub_800BF858(a1);
          }
        }
        break;
      default:
        result = -1;
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          result = 37;
          if ( *(char *)(a1 + 77) == -1 )
          {
            *(_BYTE *)(a1 + 545) = 0;
            *(_WORD *)(a1 + 7) = 37;
          }
          else
          {
            return sub_80026A04(a1);
          }
        }
        break;
    }
  }
  return result;
}

