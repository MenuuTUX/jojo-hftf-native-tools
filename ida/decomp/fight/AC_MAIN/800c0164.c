// sub_800C0164
int __fastcall sub_800C0164(int a1)
{
  int v2; // $a0
  int v3; // $a1
  char v4; // $v1
  int result; // $v0
  char v6; // $v1
  char v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( (_BYTE)v2 != 0 )
  {
    if ( (unsigned __int8)v2 == 1 )
    {
      if ( *(char *)(a1 + 325) <= 0 )
      {
        result = v2 + 1;
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          *(_BYTE *)(a1 + 8) = result;
          return sub_800BCC04(a1, 63);
        }
      }
      else
      {
        v6 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v7 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v7 - 1;
        result = *(unsigned __int16 *)(a1 + 106) + v6;
        *(_WORD *)(a1 + 106) = result;
      }
    }
    else if ( (unsigned __int8)v2 == 2 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        result = *(__int16 *)(a1 + 118);
        if ( result < 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          return sub_800BCC04(a1, 64);
        }
      }
    }
    else
    {
      result = 4;
      if ( (unsigned __int8)v2 == 3 )
      {
        result = *(unsigned __int8 *)(a1 + 361);
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          sub_800B428C((_DWORD *)a1);
          sub_80026A04(a1);
          result = sub_800B2738(a1);
          if ( result != 0 )
          {
            ++*(_BYTE *)(a1 + 8);
            sub_80024564(a1);
            *(_WORD *)(a1 + 110) = 35;
            return sub_800BCC04(a1, 65);
          }
        }
      }
      else if ( (unsigned __int8)v2 == 4 )
      {
        result = -1;
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          if ( *(char *)(a1 + 77) == -1 )
          {
            *(_BYTE *)(a1 + 545) = 0;
            *(_BYTE *)(a1 + 1) = 0;
            *(_BYTE *)a1 = 0;
            *(_BYTE *)(a1 + 517) = 0;
            *(_BYTE *)(v3 + 517) = 0;
            *(_BYTE *)(a1 + 507) = 0;
            *(_BYTE *)(v3 + 507) = 0;
            *(_BYTE *)(a1 + 545) = 0;
          }
          return sub_80026A04(a1);
        }
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 330) == 0 )
      *(_BYTE *)(a1 + 330) = 1;
    sub_800BF690(a1);
    v4 = *(_BYTE *)(a1 + 8) + 1;
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 8) = v4;
    return sub_800BCC04(a1, 25);
  }
  return result;
}

