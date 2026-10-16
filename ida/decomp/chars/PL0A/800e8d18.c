// sub_800E8D18
int __fastcall sub_800E8D18(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 78);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(*(_DWORD *)(v2 + 380) + 50) + 3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v4 = *(char *)(v2 + 78);
  if ( v3 != v4 )
  {
    sub_80026AFC(a1);
    v4 = *(char *)(v2 + 78);
  }
  if ( v4 == 0 )
    return sub_800E9ACC(a1);
  result = *(unsigned __int8 *)(v2 + 517);
  if ( *(_BYTE *)(v2 + 517) == 0 )
    return sub_800E9ACC(a1);
  return result;
}

