// sub_800BDFEC
int __fastcall sub_800BDFEC(int a1)
{
  int v2; // $s0
  int result; // $v0
  char v4; // $v1
  char v5; // $v0
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0

  v2 = *(_DWORD *)(a1 + 384);
  result = -2146828288;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_BYTE *)(a1 + 263) = 0;
      sub_800BF690(a1);
      ++*(_BYTE *)(a1 + 8);
      result = sub_800BCC04(a1, 25);
      break;
    case 1:
      if ( *(char *)(a1 + 325) <= 0 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 180) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        sub_800BCC04(a1, 67);
        sub_800B428C((_DWORD *)a1);
        goto LABEL_21;
      }
      v4 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v5 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v5 - 1;
      result = *(unsigned __int16 *)(a1 + 180) + v4;
      *(_WORD *)(a1 + 180) = result;
      break;
    case 2:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      v7 = *(_DWORD *)(a1 + 116);
      result = v7 > 141311;
      if ( v7 <= 141311 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        goto LABEL_14;
      }
      break;
    case 3:
      sub_80026A04(a1);
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2) == 0 )
        goto LABEL_16;
      result = *(unsigned __int8 *)(v2 + 1);
      if ( *(_BYTE *)(v2 + 1) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 192;
        result = sub_800BCC04(a1, 63);
      }
      break;
    case 4:
      if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)(v2 + 300) + 88))(*(_DWORD *)(a1 + 384)) == 0 )
        goto LABEL_16;
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = *(__int16 *)(a1 + 110) < 99;
      if ( *(__int16 *)(a1 + 110) < 99 )
      {
        v8 = *(unsigned __int8 *)(a1 + 8);
        *(_DWORD *)(a1 + 108) = 6488064;
        result = v8 + 1;
LABEL_14:
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 5:
      if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)(v2 + 300) + 88))(*(_DWORD *)(a1 + 384)) != 0 )
        goto LABEL_21;
LABEL_16:
      *(_BYTE *)(a1 + 8) = 10;
      result = sub_800BCC04(a1, 68);
      break;
    case 0xA:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = sub_800BF858(a1);
      }
      break;
    case 0xB:
      if ( *(char *)(a1 + 77) == -1 )
        *(_WORD *)(a1 + 7) = 37;
LABEL_21:
      result = sub_80026A04(a1);
      break;
    default:
      return result;
  }
  return result;
}

