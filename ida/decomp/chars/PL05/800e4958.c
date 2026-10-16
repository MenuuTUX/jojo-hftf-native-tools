// sub_800E4958
int __fastcall sub_800E4958(int a1)
{
  int v2; // $s1
  char v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int result; // $v0
  char v8; // $v0
  int v9; // $v0
  int *v10; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 298);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(v2 + 543) = 0;
      v3 = *(_BYTE *)(a1 + 519);
      *(_BYTE *)(a1 + 356) = 1;
      *(_BYTE *)(a1 + 398) = v3;
      sub_800BB2A4(a1, 29);
      sub_800BB30C(a1);
      sub_800268BC(a1, (int)off_800EEBA4);
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 543) = 1;
        v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 1);
        if ( v4 != 0 )
        {
          *(_DWORD *)(v4 + 128) = a1;
          *(_BYTE *)(v4 + 4) = *(_BYTE *)(a1 + 398);
          *(_WORD *)(v4 + 12) = dword_800E9B8C[*(unsigned __int8 *)(a1 + 398)];
          if ( *(_BYTE *)(a1 + 11) != 0 )
            *(_DWORD *)(v4 + 112) = dword_800E9B74[*(unsigned __int8 *)(a1 + 398)];
          else
            *(_DWORD *)(v4 + 112) = -dword_800E9B74[*(unsigned __int8 *)(a1 + 398)];
        }
        *(_WORD *)(a1 + 12) = dword_800E9B8C[*(unsigned __int8 *)(a1 + 398)];
      }
      goto LABEL_21;
    case 2:
      v5 = *(unsigned __int8 *)(a1 + 11);
      --*(_WORD *)(a1 + 12);
      if ( v5 != 0 )
        v6 = *(_DWORD *)(a1 + 104) + dword_800E9B80[*(unsigned __int8 *)(a1 + 398)];
      else
        v6 = *(_DWORD *)(a1 + 104) - dword_800E9B80[*(unsigned __int8 *)(a1 + 398)];
      *(_DWORD *)(a1 + 104) = v6;
      sub_80026A04(a1);
      result = *(__int16 *)(a1 + 12);
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        v8 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 8) = v8 + 1;
        return sub_800268BC(a1, off_800EEBA8);
      }
      return result;
    case 3:
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        v9 = *(unsigned __int8 *)(a1 + 507);
        *(_BYTE *)(a1 + 543) = 0;
        if ( v9 != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          v10 = (int *)off_800EEBDC;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 5;
          *(_BYTE *)(a1 + 176) = -125;
          sub_80024104(a1, 109);
          v10 = (int *)off_800EEC5C;
        }
        sub_800268BC(a1, (int)v10);
      }
      goto LABEL_21;
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 543) = 1;
        result = sub_800C1F38(a1);
      }
      else
      {
LABEL_21:
        result = sub_80026A04(a1);
      }
      break;
    default:
      result = sub_800E67E4(a1);
      break;
  }
  return result;
}

