// sub_800F64B4
int __fastcall sub_800F64B4(int a1)
{
  int v2; // $s0
  char v3; // $a0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800BB708(a1);
  v3 = *(_BYTE *)(a1 + 8);
  switch ( v3 )
  {
    case 0:
      sub_800268BC(a1, (int)off_800FFCB4);
      ++*(_BYTE *)(a1 + 8);
      return sub_80026A04(a1);
    case 1:
      if ( *(__int16 *)(v2 + 110) < 36 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = v3 + 1;
      v4 = (int *)off_800FFE04;
LABEL_12:
      sub_800268BC(a1, (int)v4);
      return sub_80026A04(a1);
    case 2:
      if ( *(_BYTE *)(v2 + 7) != 3 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = v3 + 1;
      v4 = (int *)off_800FFE08;
      goto LABEL_12;
    case 3:
      if ( *(_WORD *)(v2 + 110) != 35 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) = v3 + 1;
      v4 = (int *)off_800FFCE8;
      goto LABEL_12;
    default:
      break;
  }
  if ( *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

