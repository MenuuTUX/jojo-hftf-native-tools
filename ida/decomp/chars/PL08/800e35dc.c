// sub_800E35DC
char *__fastcall sub_800E35DC(int a1)
{
  char *result; // $v0
  char v3; // $v0
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v0
  bool v9; // dc
  unsigned int v10; // $v0
  char v11; // $v0
  unsigned __int8 *v12; // $v0
  int v13; // $v0
  char v14; // $a1
  int v15; // $v0

  result = (char *)-2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_DWORD *)(a1 + 108) = 2293760;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v3 = *(_BYTE *)(a1 + 8) + 1;
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
      *(_BYTE *)(a1 + 8) = v3;
      sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519)));
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 49);
      sub_800BB30C(a1);
      v4 = *(unsigned __int8 *)(a1 + 519);
      *(_DWORD *)(a1 + 112) = *((__int16 *)dword_800EA370 + v4) << 8;
      v5 = *((unsigned __int8 *)sub_800EA378 + v4);
      v6 = *(_DWORD *)(a1 + 380);
      *(_WORD *)(a1 + 12) = v5;
      if ( *(__int16 *)(v6 + 106) >= *(__int16 *)(a1 + 106) )
      {
        *(_BYTE *)(a1 + 11) = 1;
      }
      else
      {
        v7 = *(_DWORD *)(a1 + 112);
        *(_BYTE *)(a1 + 11) = 0;
        *(_DWORD *)(a1 + 112) = -v7;
      }
      result = sub_80024104(a1, 264);
      break;
    case 1:
      sub_80026A04(a1);
      result = (char *)1;
      if ( *(_BYTE *)(a1 + 77) != 1 )
      {
        ++*(_BYTE *)(a1 + 8);
        result = (char *)sub_800E72F0(a1, 11, 0);
      }
      break;
    case 2:
      sub_80026A04(a1);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      result = (char *)(unsigned __int8)sub_800E34D4(a1);
      if ( result != nullptr )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519) + 3));
        result = (char *)sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519));
      }
      break;
    case 3:
      sub_80026A04(a1);
      result = (char *)1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        result = (char *)(*(unsigned __int8 *)(a1 + 8) + 1);
        *(_BYTE *)(a1 + 8) = (_BYTE)result;
      }
      break;
    case 4:
      sub_80026A04(a1);
      v8 = *(unsigned __int8 *)(a1 + 313);
      v9 = v8 == 0;
      v10 = v8 - 1;
      if ( v9 )
      {
        sub_800B428C((_DWORD *)a1);
        result = (char *)sub_800B2738(a1);
        if ( result != nullptr )
        {
          v11 = *(_BYTE *)(a1 + 8);
          *(_DWORD *)(a1 + 108) = 2293760;
          *(_BYTE *)(a1 + 8) = v11 + 1;
          sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519) + 9));
          result = (char *)sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519) + 6);
        }
      }
      else
      {
        v9 = v10 >= 2;
        result = (char *)16;
        if ( v9 )
          goto LABEL_23;
        *(_BYTE *)(a1 + 8) = 16;
      }
      break;
    case 5:
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      result = (char *)-1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
        result = (char *)sub_800C1F38(a1);
      }
      break;
    case 0x10:
      ++*(_BYTE *)(a1 + 8);
      v12 = (unsigned __int8 *)dword_800EA3DC + 2 * *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = *v12;
      *(_WORD *)(a1 + 14) = v12[1];
      sub_800268BC(a1, (int)*(&off_800ED330 + *(unsigned __int8 *)(a1 + 519) + 6));
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 52);
      result = (char *)sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519) + 9);
      break;
    case 0x11:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v13 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v13;
      if ( v13 << 16 == 0 )
      {
        v14 = *(_BYTE *)(a1 + 519) + 52;
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800EA3DC + 2 * *(unsigned __int8 *)(a1 + 519));
        sub_800BB2A4(a1, v14);
      }
      v15 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v15;
      result = (char *)(v15 << 16);
      if ( result == nullptr )
      {
LABEL_23:
        *(_BYTE *)(a1 + 8) = 32;
        result = (char *)32;
      }
      break;
    case 0x20:
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800ED364);
      result = (char *)sub_800E34A8(a1, *(unsigned __int8 *)(a1 + 519) + 3);
      break;
    case 0x21:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = (char *)sub_800B2738(a1);
      if ( result != nullptr )
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
        *(_DWORD *)(a1 + 108) = 2293760;
        result = (char *)sub_800C33D4(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

