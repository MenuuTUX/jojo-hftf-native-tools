// sub_800F4AEC
char *__fastcall sub_800F4AEC(int a1)
{
  unsigned int v2; // $s1
  char *result; // $v0
  int v4; // $a0
  __int16 v5; // $a1
  char v6; // $v0
  char v7; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0

  v2 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 380) + 311);
  if ( v2 == 18 )
    v2 = 1;
  result = (char *)-2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      if ( v2 >= 4 || (sub_80025BF8() & 3) == 0 )
      {
        sub_800268BC(a1, (int)off_800FE480);
        v4 = a1;
        v5 = 268;
        v6 = 5;
        goto LABEL_15;
      }
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 12) = 70;
      result = (char *)sub_800268BC(a1, (int)off_800FE484);
      break;
    case 1:
      sub_80026A04(a1);
      result = (char *)*(char *)(a1 + 77);
      v5 = 282;
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v7 = *(_BYTE *)(a1 + 7);
        v4 = a1;
        goto LABEL_14;
      }
      break;
    case 2:
      sub_80026A04(a1);
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      result = (char *)(v8 << 16);
      if ( result == nullptr )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)&dword_800FCBE4 + v2);
        result = sub_80024104(a1, v2 + 284);
      }
      break;
    case 3:
      sub_80026A04(a1);
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      result = (char *)(v9 << 16);
      v5 = 283;
      if ( result == nullptr )
      {
        v4 = a1;
        v7 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 30;
LABEL_14:
        v6 = v7 + 1;
LABEL_15:
        *(_BYTE *)(v4 + 7) = v6;
        result = sub_80024104(v4, v5);
      }
      break;
    case 4:
      sub_80026A04(a1);
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      result = (char *)(v10 << 16);
      if ( result == nullptr )
        goto LABEL_19;
      break;
    case 5:
      if ( *(char *)(a1 + 77) == -1 )
LABEL_19:
        result = (char *)sub_800AF7EC(a1);
      else
        result = (char *)sub_80026A04(a1);
      break;
    default:
      return result;
  }
  return result;
}

