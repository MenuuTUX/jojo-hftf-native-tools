// sub_80018E38
int __fastcall sub_80018E38(int a1)
{
  int v2; // $v0
  int result; // $v0

  DsEndReadySystem();
  v2 = *(unsigned __int8 *)(a1 + 70);
  *(_BYTE *)(a1 + 51) = 1;
  result = v2 + 1;
  *(_BYTE *)(a1 + 70) = result;
  return result;
}

