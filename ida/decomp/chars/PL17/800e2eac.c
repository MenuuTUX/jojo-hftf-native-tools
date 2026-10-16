// sub_800E2EAC
int __fastcall sub_800E2EAC(int a1)
{
  int v1; // $v0
  int v2; // $v1
  __int16 v3; // $a1
  __int16 v4; // $v1
  int result; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 40;
  v1 = *(char *)(a1 + 310);
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 169;
  *(_BYTE *)(a1 + 176) = 0;
  if ( v1 != 0 )
    v3 = 193;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v4 = *(_WORD *)(v2 + 110);
  result = *(unsigned __int8 *)(a1 + 4) + 379;
  *(_WORD *)(a1 + 16) = result;
  *(_WORD *)(a1 + 110) = v4;
  return result;
}

