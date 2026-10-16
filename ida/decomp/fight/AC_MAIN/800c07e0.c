// sub_800C07E0
int __fastcall sub_800C07E0(int a1)
{
  int v2; // $a1
  int v3; // $a0
  int result; // $v0
  char v5; // $v1
  char v6; // $v0
  bool v7; // dc
  int v8; // $a0
  char v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( (_BYTE)v2 == 0 )
  {
    *(_BYTE *)(a1 + 8) = v2 + 1;
    sub_800BF690(a1);
    *(_BYTE *)(a1 + 545) = 1;
    return sub_800BCC04(a1, 63);
  }
  switch ( (unsigned __int8)v2 )
  {
    case 1u:
      if ( *(char *)(a1 + 325) <= 0 )
      {
        *(_BYTE *)(a1 + 8) = v2 + 1;
        return v2 + 1;
      }
      else
      {
        v5 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
        v6 = *(_BYTE *)(a1 + 325);
        *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
        *(_BYTE *)(a1 + 325) = v6 - 1;
        result = *(unsigned __int16 *)(a1 + 106) + v5;
        *(_WORD *)(a1 + 106) = result;
      }
      return result;
    case 2u:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( *(__int16 *)(a1 + 118) >= 0 )
      {
        if ( sub_800BF770(a1) != 0 )
        {
          *(_BYTE *)(a1 + 8) = 4;
          sub_800BF7C0(a1);
        }
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BCC04(a1, 64);
      }
      result = *(unsigned __int8 *)(a1 + 330);
      if ( *(_BYTE *)(a1 + 330) != 0 )
      {
        v7 = !sub_800B2738(a1);
        result = 7;
        if ( !v7 )
        {
          v8 = a1;
          *(_BYTE *)(a1 + 8) = 7;
          *(_WORD *)(a1 + 110) = 35;
LABEL_30:
          sub_80024564(v8);
          return sub_800BCC04(a1, 65);
        }
      }
      break;
    case 3u:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( sub_800BF770(a1) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800BF7C0(a1);
      }
      result = *(unsigned __int8 *)(a1 + 330);
      if ( *(_BYTE *)(a1 + 330) != 0 )
      {
        v7 = !sub_800B2738(a1);
        result = 7;
        if ( !v7 )
        {
          v8 = a1;
          *(_BYTE *)(a1 + 8) = 7;
          *(_WORD *)(a1 + 110) = 35;
          goto LABEL_30;
        }
      }
      break;
    default:
      switch ( (unsigned __int8)v2 )
      {
        case 4u:
          if ( *(char *)(a1 + 77) == -1 )
            *(_BYTE *)(a1 + 8) = v2 + 1;
          break;
        case 5u:
          sub_800B428C((_DWORD *)a1);
          sub_80026A04(a1);
          result = *(__int16 *)(a1 + 118);
          if ( result < 0 )
          {
            ++*(_BYTE *)(a1 + 8);
            return sub_800BCC04(a1, 64);
          }
          return result;
        case 6u:
          sub_800B428C((_DWORD *)a1);
          sub_80026A04(a1);
          result = sub_800B2738(a1);
          if ( result == 0 )
            return result;
          v8 = a1;
          v9 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 110) = 35;
          *(_BYTE *)(a1 + 8) = v9 + 1;
          goto LABEL_30;
        default:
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
          break;
      }
      return sub_80026A04(a1);
  }
  return result;
}

