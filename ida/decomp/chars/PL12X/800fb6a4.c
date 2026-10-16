// sub_800FB6A4
int __fastcall sub_800FB6A4(int a1)
{
  char v2; // $v0
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 176) = -125;
    v2 = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 184) = 0x80;
    *(_BYTE *)(a1 + 8) = v2 + 1;
    sub_80024104(a1, 109);
  }
  result = sub_80026A04(a1);
  *(_WORD *)(a1 + 256) = 0;
  return result;
}

