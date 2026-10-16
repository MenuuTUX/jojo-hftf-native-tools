// sub_800E3E84
int __fastcall sub_800E3E84(int a1)
{
  int result; // $v0
  char v3; // $v0
  int v4; // $v0
  bool v5; // dc
  unsigned int v6; // $v0
  unsigned __int8 *v7; // $v0
  int v8; // $v0
  char v9; // $a1
  int v10; // $v0

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_DWORD *)(a1 + 108) = 2293760;
      v3 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519) + 3));
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 55);
      sub_800BB30C(a1);
      sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519));
      result = (int)sub_80024104(a1, 264);
      break;
    case 1:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 2:
      sub_80026A04(a1);
      v4 = *(unsigned __int8 *)(a1 + 313);
      v5 = v4 == 0;
      v6 = v4 - 1;
      if ( v5 )
        goto LABEL_15;
      v5 = v6 >= 2;
      result = 16;
      if ( v5 )
        goto LABEL_12;
      *(_BYTE *)(a1 + 8) = 16;
      break;
    case 0x10:
      ++*(_BYTE *)(a1 + 8);
      v7 = (unsigned __int8 *)dword_800EA3DC + 2 * *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = *v7;
      *(_WORD *)(a1 + 14) = v7[1];
      sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519) + 6));
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 58);
      result = sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519) + 9);
      break;
    case 0x11:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 << 16 == 0 )
      {
        v9 = *(_BYTE *)(a1 + 519) + 58;
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800EA3DC + 2 * *(unsigned __int8 *)(a1 + 519));
        sub_800BB2A4(a1, v9);
      }
      v10 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v10;
      result = v10 << 16;
      if ( result == 0 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 8) = 32;
        result = 32;
      }
      break;
    case 0x20:
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800ED364);
      result = sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519) + 3);
      break;
    case 0x21:
      sub_80026A04(a1);
LABEL_15:
      sub_800B428C((_DWORD *)a1);
      v5 = !sub_800B2738(a1);
      result = 2293760;
      if ( !v5 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        result = sub_800C1F38(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

