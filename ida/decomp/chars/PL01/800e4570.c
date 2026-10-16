// sub_800E4570
int __fastcall sub_800E4570(int a1)
{
  char v2; // $v1
  int result; // $v0
  int v4; // $v1
  char v5; // $a0
  char v6; // $v0
  int v7; // $v0
  int v8; // $a1

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(_BYTE *)(a1 + 519);
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 398) = v2;
      sub_80024104(a1, 304);
      return sub_800268BC(a1, (int)off_800EDC00);
    case 1:
      if ( *(_BYTE *)(a1 + 398) == 0 && (*(_WORD *)(a1 + 460) & 0x80) == 0
        || (v4 = *(unsigned __int8 *)(a1 + 398)) == 1 && (*(_WORD *)(a1 + 460) & 0x10) == 0
        || v4 == 2 && (*(_WORD *)(a1 + 460) & 0x20) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
      }
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) == 0 )
        goto LABEL_25;
      return result;
    case 2:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_25;
      v5 = *(_BYTE *)(a1 + 310);
      v6 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 402) = 0;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      v7 = sub_80025548(v5 + 2, 1, 0);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 128) = a1;
        *(_DWORD *)(a1 + 128) = v7;
      }
      else
      {
        *(_BYTE *)(a1 + 402) = 1;
      }
      v8 = off_800EDC60;
      goto LABEL_22;
    case 3:
      if ( *(_BYTE *)(a1 + 402) != 0 )
      {
        if ( *(_BYTE *)(a1 + 507) != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 5;
          *(_BYTE *)(a1 + 176) = -125;
          *(_BYTE *)(a1 + 77) = 0;
          *(_BYTE *)(a1 + 184) = 0x80;
          sub_80024104(a1, 109);
        }
        v8 = off_800EDC54;
LABEL_22:
        sub_800268BC(a1, v8);
      }
      goto LABEL_25;
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800C1F38(a1);
LABEL_25:
      result = sub_80026A04(a1);
      break;
    default:
      result = sub_800E5BFC(a1);
      break;
  }
  return result;
}

