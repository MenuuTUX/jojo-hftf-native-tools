// sub_800E2D84
int __fastcall sub_800E2D84(int a1)
{
  __int16 v1; // $v0
  int v2; // $v1
  int result; // $v0

  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v1 = *(_WORD *)(a1 + 240);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = v1 + 4;
  v2 = *(char *)(a1 + 240);
  *(_WORD *)(a1 + 238) -= 7;
  if ( v2 < 0 )
    *(_WORD *)(a1 + 238) = 127;
  result = 0;
  if ( *(char *)(a1 + 238) < 0 )
  {
    *(_WORD *)(a1 + 238) = 0;
    return 1;
  }
  return result;
}

