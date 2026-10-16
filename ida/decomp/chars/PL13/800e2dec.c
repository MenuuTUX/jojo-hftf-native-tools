// sub_800E2DEC
int __fastcall sub_800E2DEC(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 77);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  if ( v2 == 254 )
    return 0;
  v3 = *(char *)(a1 + 77);
  *(_BYTE *)(a1 + 176) = -125;
  if ( v3 == -1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(a1, 109);
  }
  *(_WORD *)(a1 + 240) += 4;
  v4 = *(char *)(a1 + 240);
  *(_WORD *)(a1 + 238) -= 7;
  if ( v4 < 0 )
    *(_WORD *)(a1 + 238) = 127;
  result = 1;
  if ( *(char *)(a1 + 238) >= 0 )
    return 0;
  *(_WORD *)(a1 + 238) = 0;
  return result;
}

