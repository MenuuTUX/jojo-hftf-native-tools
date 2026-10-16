// sub_800FDA1C
int __fastcall sub_800FDA1C(int a1)
{
  int v1; // $v0
  bool v3; // dc
  int result; // $v0

  v3 = v1 != 0;
  result = 16711680;
  if ( !v3 && ((*(_DWORD *)(*(_DWORD *)(a1 + 128) + 4) & 0xFFFF00) != 0x100 || (result = sub_80026A04(a1)) == -1) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

