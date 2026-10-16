// sub_800AC620
int __fastcall sub_800AC620(int a1, int a2)
{
  int v2; // $s0
  int v3; // $a0
  int v4; // $v0

  v2 = *(_DWORD *)(a2 + 372);
  v3 = *(_DWORD *)(a2 + 376);
  *(_BYTE *)(v3 + 546) = 4;
  *(_BYTE *)(v2 + 546) = 4;
  *(_BYTE *)(v3 + 522) = 0;
  v4 = *(_DWORD *)(v2 + 304);
  *(_BYTE *)(v2 + 522) = 0;
  *(_WORD *)(v2 + 12) = 0;
  *(_BYTE *)(v2 + 341) = 1;
  *(_BYTE *)(v2 + 508) = 0;
  if ( *(_BYTE *)(v4 + 52) == 0 )
  {
    *(_WORD *)(v3 + 240) = 63;
    *(_WORD *)(v3 + 238) = 63;
    *(_BYTE *)(v3 + 517) = 1;
    *(_BYTE *)(v2 + 517) = 1;
    *(_BYTE *)(v3 + 1) = 1;
    *(_BYTE *)v3 = 1;
    *(_BYTE *)(v3 + 325) = *(_BYTE *)(v2 + 325);
    *(_WORD *)(v3 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(v3 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(v3 + 11) = *(_BYTE *)(v2 + 11);
    sub_800B4AD0(v3, 0x3Bu);
  }
  return sub_800B4AD0(v2, 0x3Bu);
}

