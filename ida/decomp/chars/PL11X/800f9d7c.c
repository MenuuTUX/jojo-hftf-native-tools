// sub_800F9D7C
int __fastcall sub_800F9D7C(int a1)
{
  int result; // $v0
  char v3; // $v1
  int *v4; // $a1
  char v5; // $v0

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v3 = *(_BYTE *)(a1 + 186);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 176) = v3;
      sub_800268BC(a1, (int)off_801010C8);
      sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 87);
      sub_800BB30C(a1);
      result = (int)sub_80024104(a1, 261);
      break;
    case 1:
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v4 = &dword_800FDE1C[2 * *(unsigned __int8 *)(a1 + 519)];
        ++*(_BYTE *)(a1 + 8);
        result = sub_800FB810(a1, v4);
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = *(_DWORD *)(a1 + 116);
      if ( result < 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, (int)off_801010CC);
        sub_800FB810(a1, &dword_800FDE34[2 * *(unsigned __int8 *)(a1 + 519)]);
        result = (int)sub_80024104(a1, 293);
      }
      break;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 108) = 2293760;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        sub_800268BC(a1, (int)off_801010D0);
        sub_8002B450(7, 2);
        sub_800245EC(a1);
        result = sub_800C7374(a1, 42);
      }
      break;
    case 4:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800C1F38(a1);
      break;
    default:
      return result;
  }
  return result;
}

