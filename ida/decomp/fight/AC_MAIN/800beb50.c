// sub_800BEB50
int __fastcall sub_800BEB50(int a1)
{
  int v1; // $s0
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  char v5; // $a1
  char v6; // $v1
  char v7; // $v0
  char v8; // $v1
  bool v9; // dc

  v1 = a1;
  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 545) = 1;
  *(_BYTE *)(a1 + 263) = 5;
  result = -2146828288;
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 355) = 0;
      sub_800BF690(a1);
      a1 = v1;
      v4 = *(_BYTE *)(v1 + 8);
      v5 = 25;
      goto LABEL_20;
    case 1:
      if ( *(char *)(a1 + 325) <= 0 )
      {
        result = *(unsigned __int8 *)(a1 + 361);
        v5 = 63;
        if ( *(_BYTE *)(a1 + 361) == 0 )
        {
          v4 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 180) = 0;
LABEL_20:
          *(_BYTE *)(v1 + 8) = v4 + 1;
          result = sub_800BCC04(a1, v5);
          *(_WORD *)(v1 + 256) = 0;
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
      return result;
    case 2:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      result = sub_800BF8D4(a1);
      if ( result != 0 )
        return result;
      sub_800B428C((_DWORD *)v1);
      sub_80026A04(v1);
      if ( *(_BYTE *)(v1 + 330) != 0 || sub_800BF770(v1) == 0 )
        goto LABEL_18;
      *(_BYTE *)(v1 + 8) = 4;
      return sub_800BF7C0(v1);
    case 3:
    case 6:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      result = sub_800BF8D4(a1);
      if ( result != 0 )
        return result;
      sub_800B428C((_DWORD *)v1);
      sub_80026A04(v1);
      v9 = !sub_800B2738(v1);
      result = 7;
      if ( v9 )
        goto LABEL_29;
      *(_BYTE *)(v1 + 8) = 7;
      result = sub_800BF858(v1);
      *(_WORD *)(v1 + 256) = 0;
      return result;
    case 4:
      result = -1;
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v8 = *(_BYTE *)(a1 + 11) ^ 1;
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 11) = v8;
      }
      goto LABEL_28;
    case 5:
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      result = sub_800BF8D4(a1);
      if ( result != 0 )
        return result;
      sub_800B428C((_DWORD *)v1);
      sub_80026A04(v1);
LABEL_18:
      result = *(__int16 *)(v1 + 118);
      v5 = 64;
      if ( result >= 0 )
        goto LABEL_29;
      a1 = v1;
      v4 = *(_BYTE *)(v1 + 8);
      goto LABEL_20;
    case 7:
      result = -1;
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 545) = 0;
        *(_WORD *)(a1 + 7) = 37;
      }
LABEL_28:
      result = sub_80026A04(a1);
LABEL_29:
      *(_WORD *)(v1 + 256) = 0;
      return result;
    default:
      goto LABEL_29;
  }
}

