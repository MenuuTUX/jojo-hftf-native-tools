// sub_800E154C
int __fastcall sub_800E154C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $a1
  int v6; // $v1
  int v7; // $v1
  char v8; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(__int16 *)(a1 + 110);
      ++*(_BYTE *)(a1 + 8);
      if ( v4 == 35 )
        v5 = off_800EA90C;
      else
        v5 = off_800EA910;
      goto LABEL_12;
    case 1:
      sub_80026A04(a1);
      result = 35;
      if ( *(_BYTE *)(v2 + 543) != 0 )
      {
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_BYTE *)(a1 + 8) = 16;
          result = 16;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 32;
          *(_DWORD *)(a1 + 112) = word_800E9FCC << 8;
          *(_DWORD *)(a1 + 120) = word_800E9FCE << 8;
          *(_DWORD *)(a1 + 116) = word_800E9FD0 << 8;
          v6 = *(unsigned __int8 *)(a1 + 11);
          result = word_800E9FD2 << 8;
          *(_DWORD *)(a1 + 124) = result;
          if ( v6 != 0 )
          {
            result = -*(_DWORD *)(a1 + 112);
            v7 = -*(_DWORD *)(a1 + 120);
            *(_DWORD *)(a1 + 112) = result;
            *(_DWORD *)(a1 + 120) = v7;
          }
        }
      }
      break;
    case 0x10:
    case 0x21:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800AF7EC(a1);
      break;
    case 0x20:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 108) = 2293760;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        v5 = off_800EA914;
LABEL_12:
        result = sub_800268BC(a1, v5);
      }
      break;
    default:
      return result;
  }
  return result;
}

