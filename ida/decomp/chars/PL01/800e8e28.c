// sub_800E8E28
int __fastcall sub_800E8E28(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 6;
  if ( *(_BYTE *)(*(_DWORD *)(v1 + 376) + 310) != 0 )
    v2 = 30;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  result = *(unsigned __int8 *)(v1 + 77);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

