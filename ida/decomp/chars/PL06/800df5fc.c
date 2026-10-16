// sub_800DF5FC
int __fastcall sub_800DF5FC(int a1)
{
  int v1; // $v0
  int v2; // $v1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 77) != 1 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 396) = 14;
  *(_WORD *)(a1 + 14) = 180;
  *(_DWORD *)(a1 + 112) = 393216;
  v1 = *(unsigned __int8 *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 611) = 0;
  result = v1 + 1;
  *(_BYTE *)(a1 + 8) = result;
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 112) = -393216;
    return -393216;
  }
  return result;
}

