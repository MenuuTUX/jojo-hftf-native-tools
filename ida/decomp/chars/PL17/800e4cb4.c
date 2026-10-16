// sub_800E4CB4
int __fastcall sub_800E4CB4(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(unsigned __int8 *)(v1 + 5) < 2u )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    result = *(unsigned __int16 *)(v1 + 110);
    *(_WORD *)(a1 + 110) = result;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

