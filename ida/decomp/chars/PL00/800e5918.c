// sub_800E5918
int __fastcall sub_800E5918(int a1, int a2)
{
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  char v6; // $a0
  int v7; // $v0
  int v8; // $v0
  char v9; // $v0
  int v10; // $v0

  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 12) = 45;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      sub_800E5CD0(a1, a2);
      sub_80024104(a1, 279);
      return sub_800268BC(a1, off_800EBC88);
    case 1:
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 != 0 )
        return sub_80026A04(a1);
      v6 = *(_BYTE *)(a1 + 310);
      *(_WORD *)(a1 + 12) = 22;
      ++*(_BYTE *)(a1 + 7);
      v7 = sub_80025548(v6 + 4, 0, 6);
      if ( v7 != 0 )
        *(_DWORD *)(v7 + 128) = a1;
      sub_80024104(a1, 283);
      sub_80024104(a1, 292);
      goto LABEL_7;
    case 2:
LABEL_7:
      sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 << 16 != 0 )
        return sub_80026A04(a1);
      v9 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 28;
      *(_BYTE *)(a1 + 7) = v9 + 1;
      sub_800ADE14(a1);
      sub_800BC608(a1);
LABEL_9:
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 != 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 7);
      sub_80024104(a1, 284);
      return sub_800E5D1C(a1);
    case 3:
      goto LABEL_9;
    case 4:
      return sub_800E5D1C(a1);
    case 5:
      return sub_800E5D6C(a1);
    default:
      return result;
  }
}

