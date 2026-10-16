// sub_800C663C
int __fastcall sub_800C663C(int a1)
{
  int v1; // $v1
  bool v2; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v1 + 18) + 48;
    v2 = byte_800CE2DB != 0;
  }
  else
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v1 + 18) - 72;
    v2 = byte_800CDF4B != 0;
  }
  *(_BYTE *)(a1 + 1) = v2;
  result = *(unsigned __int16 *)(v1 + 22) - 8;
  *(_WORD *)(a1 + 22) = result;
  return result;
}

