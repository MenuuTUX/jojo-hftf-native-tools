// sub_800FB798
int __fastcall sub_800FB798(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $s1
  int result; // $v0
  int v6; // $a0
  char v7; // $v0
  char v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(v3 + 348);
  result = -2146500608;
  switch ( v2 )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      result = sub_800B4AD0(a1, 0);
      break;
    case 1:
      if ( *(_BYTE *)(v3 + 8) != 3 )
        goto LABEL_9;
      ++*(_BYTE *)(a1 + 8);
      result = sub_800268BC(a1, off_8010142C);
      *(_BYTE *)(v4 + 355) = 0;
      break;
    case 2:
      v6 = *(_DWORD *)(v3 + 348);
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_9;
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      *(_DWORD *)(v4 + 264) = a1;
      v8 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v4 + 325) = 6;
      *(_BYTE *)(v4 + 262) = v8;
      *(_BYTE *)(a1 + 325) = 6;
      *(_BYTE *)(v4 + 6) = 1;
      *(_BYTE *)(v4 + 7) = 22;
      *(_BYTE *)(v4 + 329) = 15;
      *(_BYTE *)(v4 + 330) = 3;
      *(_BYTE *)(v4 + 8) = 0;
      *(_BYTE *)(v4 + 333) = 2;
      sub_8002468C(v6);
      sub_800C80F8(a1, 2, 64, 80, 24);
      result = sub_800BC384(a1, 16);
      break;
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      else
      {
LABEL_9:
        result = sub_80026A04(a1);
      }
      break;
    case 4:
      result = *(unsigned __int8 *)(a1 + 507);
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        result = sub_800C1F38(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(v3 + 507) = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(v3 + 517) = 0;
        *(_BYTE *)(a1 + 517) = 0;
      }
      break;
    default:
      return result;
  }
  return result;
}

