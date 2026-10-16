// sub_800E33EC
int __fastcall sub_800E33EC(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 11;
  *(_BYTE *)(v1 + 518) = 11;
  result = *(unsigned __int8 *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = result;
  return result;
}

