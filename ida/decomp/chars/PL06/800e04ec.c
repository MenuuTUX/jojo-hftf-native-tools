// sub_800E04EC
int __fastcall sub_800E04EC(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 410) == 0 )
  {
    if ( *(_BYTE *)(a1 + 543) == 0 )
      return sub_80026A04(a1);
LABEL_5:
    v4 = *(_BYTE *)(v2 + 513);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 410) = v4;
    return sub_800AF7EC(a1);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    goto LABEL_5;
  return result;
}

