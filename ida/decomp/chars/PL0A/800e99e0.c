// sub_800E99E0
int __fastcall sub_800E99E0(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 77);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( v3 != *(char *)(v2 + 77) )
    sub_80026AFC(a1);
  if ( *(char *)(a1 + 77) == -1 )
  {
LABEL_6:
    result = 3;
    goto LABEL_7;
  }
  result = 3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
  {
    result = *(unsigned __int8 *)(a1 + 7);
    if ( *(unsigned __int8 *)(v2 + 506) == result )
      return result;
    goto LABEL_6;
  }
LABEL_7:
  *(_BYTE *)(a1 + 5) = 3;
  return result;
}

