// sub_800E38A0
int __fastcall sub_800E38A0(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  result = 2;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 )
  {
    *(_BYTE *)(a1 + 527) = 2;
    *(_BYTE *)(a1 + 263) = 2;
    return off_800E86B0[*(unsigned __int8 *)(a1 + 7)]();
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v1 + 517) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v1 + 507) = 0;
  }
  return result;
}

