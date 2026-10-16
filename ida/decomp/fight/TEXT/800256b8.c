// sub_800256B8
int __fastcall sub_800256B8(char a1, char a2)
{
  int v2; // $a2
  int i; // $v1

  v2 = 24;
  for ( i = dword_80073B38 + 920; ; i -= 40 )
  {
    --v2;
    if ( *(_BYTE *)i == 0 )
      break;
    if ( v2 == 0 )
      return 0;
  }
  *(_BYTE *)i = 1;
  *(_BYTE *)(i + 7) = 0;
  *(_BYTE *)(i + 6) = 0;
  *(_BYTE *)(i + 11) = 0;
  *(_BYTE *)(i + 10) = 0;
  *(_BYTE *)(i + 9) = 0;
  *(_BYTE *)(i + 8) = 0;
  *(_BYTE *)(i + 1) = 0;
  *(_WORD *)(i + 12) = 488;
  *(_BYTE *)(i + 2) = a1;
  *(_BYTE *)(i + 3) = a2;
  return i;
}

