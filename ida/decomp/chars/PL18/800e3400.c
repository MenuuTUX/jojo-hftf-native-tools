// sub_800E3400
int __fastcall sub_800E3400(int a1)
{
  int v1; // $v1
  int v2; // $a2
  int v3; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 128) + 368);
  v2 = *(_DWORD *)(v1 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 30);
  v3 = *(unsigned __int8 *)(v1 + 5);
  result = 1;
  if ( v3 == 1 && (result = *(unsigned __int8 *)(v1 + 6), *(_BYTE *)(v1 + 6) != 0)
    || v3 == 2
    || (result = *(unsigned __int8 *)(v2 + 5)) == 2 )
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

