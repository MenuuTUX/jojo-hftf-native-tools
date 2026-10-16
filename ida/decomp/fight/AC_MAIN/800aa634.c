// sub_800AA634
char *__fastcall sub_800AA634(int a1, int a2, int a3)
{
  int v4; // $a0
  char v5; // $v1
  int v6; // $v0
  char *result; // $v0

  v4 = *(_DWORD *)(a2 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 51) == 2 )
  {
    *(_BYTE *)(a2 + 1) = 0;
    *(_BYTE *)a2 = 0;
    *(_BYTE *)(v4 + 1) = 1;
    *(_BYTE *)v4 = 1;
    *(_BYTE *)(v4 + 507) = 0;
    *(_BYTE *)(a2 + 507) = 0;
    *(_BYTE *)(v4 + 517) = 0;
    *(_BYTE *)(a2 + 517) = 0;
  }
  *(_BYTE *)(v4 + 516) = 1;
  if ( *(_BYTE *)(a2 + 311) != 8 )
    *(_BYTE *)(a2 + 516) = 0;
  v5 = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a3 + 5);
  *(_BYTE *)(v4 + 6) = v5;
  *(_BYTE *)(v4 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v4 + 8) = *(_BYTE *)(a2 + 8);
  v6 = *(_DWORD *)(a2 + 264);
  *(_WORD *)(v4 + 256) = 0;
  *(_DWORD *)(v4 + 264) = v6;
  *(_WORD *)(a2 + 256) = 0;
  HIBYTE(dword_800CDD50[228 * *(char *)(a1 + 310) + 65]) = 30;
  result = &byte_800CD268[912 * *(char *)(a1 + 310)];
  result[263] = 30;
  return result;
}

