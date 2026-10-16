// sub_800E1884
int __fastcall sub_800E1884(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $a0
  char v5; // $v0
  int v6; // $v0
  char v7; // $v0
  char v8; // $v1
  bool v9; // dc

  v2 = *(_DWORD *)(a1 + 348);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, (int)off_800E405C);
    case 1:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_15;
      v4 = *(_BYTE *)(a1 + 310);
      *(_WORD *)(a1 + 12) = 90;
      v5 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      result = sub_80025548(v4 + 4, 0, 7);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
      return result;
    case 2:
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 << 16 != 0 )
      {
        if ( *(unsigned __int8 *)(a1 + 77) == 128 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 346) = 1;
          sub_800BC384(a1, 1);
          *(_BYTE *)(v2 + 333) = 5;
          sub_8002468C(v2);
          sub_800C80F8(a1, 2, 64, 80, 24);
        }
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, off_800E40B0);
      }
      goto LABEL_15;
    case 3:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
        goto LABEL_15;
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 346) = 0;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      sub_800BC384(a1, 9);
      *(_BYTE *)(a1 + 77) = 0;
      *(_WORD *)(v2 + 110) = 35;
      *(_BYTE *)(v2 + 355) = 0;
      *(_BYTE *)(a1 + 354) = 0;
      *(_DWORD *)(v2 + 264) = a1;
      v8 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v2 + 325) = 6;
      *(_BYTE *)(v2 + 262) = v8;
      *(_BYTE *)(a1 + 325) = 6;
      *(_BYTE *)(v2 + 6) = 1;
      *(_BYTE *)(v2 + 7) = 22;
      *(_BYTE *)(v2 + 329) = 15;
      *(_BYTE *)(v2 + 330) = 3;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 333) = 4;
      sub_8002468C(v2);
      result = sub_800C80F8(a1, 2, 64, 80, 24);
      break;
    case 4:
      v9 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v9 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800AF7EC(a1);
      else
LABEL_15:
        result = sub_80026A04(a1);
      break;
    default:
      return result;
  }
  return result;
}

