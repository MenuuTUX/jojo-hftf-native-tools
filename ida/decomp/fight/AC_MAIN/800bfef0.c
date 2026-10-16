// sub_800BFEF0
int __fastcall sub_800BFEF0(int a1)
{
  int v1; // $s0
  _BYTE *v2; // $s1
  int v3; // $v1
  int result; // $v0
  char v5; // $v1
  char v6; // $v0
  int v7; // $v1
  char v8; // $a1
  char v9; // $v0
  int v10; // $v1
  bool v11; // dc

  v1 = a1;
  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    ++*(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 516) = 0;
    v2[516] = 1;
    *(_BYTE *)(a1 + 507) = 0;
    v2[507] = 0;
    sub_800BF690(a1);
    return sub_800BCC04(v1, 0);
  }
  switch ( v3 )
  {
    case 1:
      if ( *(char *)(a1 + 325) > 0 )
      {
        v5 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v6 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v6 - 1;
        *(_WORD *)(a1 + 106) += v5;
        return sub_80026A04(a1);
      }
      v7 = *(char *)(a1 + 311);
      if ( v7 >= 8 )
      {
        if ( v7 != 17 )
        {
LABEL_13:
          result = *(unsigned __int8 *)(a1 + 361);
          v8 = 63;
          if ( *(_BYTE *)(a1 + 361) != 0 )
            return result;
          v9 = *(_BYTE *)(a1 + 8);
          goto LABEL_19;
        }
      }
      else if ( v7 < 6 )
      {
        result = 1;
        if ( v7 != 4 )
          goto LABEL_13;
LABEL_12:
        *(_BYTE *)(a1 + 517) = 0;
        v2[517] = 0;
        *(_BYTE *)(a1 + 1) = 0;
        v2[1] = 1;
        return result;
      }
      result = 1;
      goto LABEL_12;
    case 2:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(v1);
        v10 = *(_DWORD *)(v1 + 116);
        result = v10 > 141311;
        v8 = 64;
        if ( v10 <= 141311 )
        {
          a1 = v1;
          v9 = *(_BYTE *)(v1 + 8);
LABEL_19:
          *(_BYTE *)(a1 + 8) = v9 + 1;
          return sub_800BCC04(a1, v8);
        }
      }
      break;
    case 3:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(v1);
        result = -1;
        if ( *(char *)(v1 + 77) == -1 )
        {
          ++*(_BYTE *)(v1 + 8);
          return (int)sub_80024104(v1, 109);
        }
      }
      break;
    default:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_80026A04(a1);
        *(_WORD *)(v1 + 238) += 10;
        v11 = *(unsigned __int16 *)(v1 + 238) < 0x7Fu;
        *(_WORD *)(v1 + 240) -= 8;
        if ( !v11 )
          *(_WORD *)(v1 + 238) = 127;
        result = *(__int16 *)(v1 + 240);
        if ( result <= 0 )
        {
          *(_WORD *)(v1 + 240) = 0;
          *(_BYTE *)(v1 + 1) = 0;
          *(_BYTE *)v1 = 0;
          *(_BYTE *)(v1 + 517) = 0;
          v2[517] = 0;
          *(_BYTE *)(v1 + 507) = 0;
          v2[507] = 0;
          *(_BYTE *)(v1 + 545) = 0;
        }
      }
      break;
  }
  return result;
}

