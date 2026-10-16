// sub_800E5AD0
char *__fastcall sub_800E5AD0(int a1, int a2)
{
  char *result; // $v0
  char v4; // $v0
  int v5; // $v0
  char v6; // $v0
  int v7; // $v0
  char v8; // $a0
  int v9; // $v0
  int v10; // $v0
  char v11; // $v0
  int v12; // $v0

  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 12) = 10;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      sub_800E5CD0(a1, a2);
      sub_80024104(a1, 260);
      return (char *)sub_800268BC(a1, off_800EBC28);
    case 1:
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800BC074(a1, -7, 80);
      }
      return (char *)sub_80026A04(a1);
    case 2:
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 45;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      return sub_80024104(a1, 279);
    case 3:
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 << 16 != 0 )
        return (char *)sub_80026A04(a1);
      v8 = *(_BYTE *)(a1 + 310);
      *(_WORD *)(a1 + 12) = 22;
      ++*(_BYTE *)(a1 + 7);
      v9 = sub_80025548(v8 + 4, 0, 6);
      if ( v9 != 0 )
        *(_DWORD *)(v9 + 128) = a1;
      sub_80024104(a1, 283);
      sub_80024104(a1, 292);
LABEL_10:
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 != 0 )
        return (char *)sub_80026A04(a1);
      v11 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 28;
      *(_BYTE *)(a1 + 7) = v11 + 1;
      sub_800ADE14(a1);
      sub_800BC608(a1);
LABEL_12:
      v12 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      if ( v12 << 16 != 0 )
        return (char *)sub_80026A04(a1);
      sub_80024104(a1, 284);
      return (char *)sub_800C1F38(a1);
    case 4:
      goto LABEL_10;
    case 5:
      goto LABEL_12;
    default:
      return result;
  }
}

