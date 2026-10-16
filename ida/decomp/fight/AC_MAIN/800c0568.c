// sub_800C0568
int __fastcall sub_800C0568(int a1)
{
  unsigned __int8 v2; // $v0
  _BYTE *v3; // $s1
  int v4; // $a0
  char v5; // $v0
  int result; // $v0
  char v7; // $v1
  char v8; // $v0
  int v9; // $v1
  int v10; // $a0
  char v11; // $v0
  char v12; // $a1
  int v13; // $v1
  bool v14; // dc

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_BYTE **)(a1 + 368);
  v4 = v2;
  v5 = v2 + 1;
  switch ( v4 )
  {
    case 0:
      *(_BYTE *)(a1 + 8) = v5;
      *(_BYTE *)(a1 + 516) = 0;
      v3[516] = 1;
      *(_BYTE *)(a1 + 507) = 0;
      v3[507] = 0;
      sub_800BF690(a1);
      return sub_800BCC04(a1, 0);
    case 1:
      if ( *(char *)(a1 + 325) > 0 )
      {
        v7 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v8 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v8 - 1;
        *(_WORD *)(a1 + 106) += v7;
        return sub_80026A04(a1);
      }
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) == 2 )
        {
          v3[1] = 1;
          *v3 = 1;
          v9 = *(char *)(a1 + 311);
          *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
          result = 17;
          v10 = a1;
          if ( v9 != 17 )
          {
            *(_BYTE *)(a1 + 1) = 0;
            *(_BYTE *)a1 = 0;
            *(_BYTE *)(a1 + 517) = 0;
            v3[517] = 0;
            return result;
          }
        }
        else
        {
          v10 = a1;
        }
        v11 = *(_BYTE *)(a1 + 8);
        v12 = 63;
        goto LABEL_16;
      }
      break;
    case 2:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        v13 = *(_DWORD *)(a1 + 116);
        result = v13 > 141311;
        v12 = 64;
        if ( v13 <= 141311 )
        {
          v10 = a1;
          v11 = *(_BYTE *)(a1 + 8);
LABEL_16:
          *(_BYTE *)(v10 + 8) = v11 + 1;
          return sub_800BCC04(v10, v12);
        }
      }
      break;
    case 3:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          ++*(_BYTE *)(a1 + 8);
          return (int)sub_80024104(a1, 109);
        }
      }
      break;
    default:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        sub_80026A04(a1);
        *(_WORD *)(a1 + 238) += 10;
        v14 = *(unsigned __int16 *)(a1 + 238) < 0x7Fu;
        *(_WORD *)(a1 + 240) -= 8;
        if ( !v14 )
          *(_WORD *)(a1 + 238) = 127;
        result = *(__int16 *)(a1 + 240);
        if ( result <= 0 )
        {
          *(_WORD *)(a1 + 240) = 0;
          *(_BYTE *)(a1 + 1) = 0;
          *(_BYTE *)a1 = 0;
          *(_BYTE *)(a1 + 517) = 0;
          v3[517] = 0;
          *(_BYTE *)(a1 + 507) = 0;
          v3[507] = 0;
          *(_BYTE *)(a1 + 545) = 0;
        }
      }
      break;
  }
  return result;
}

