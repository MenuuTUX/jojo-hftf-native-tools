// sub_800F749C
int __fastcall sub_800F749C(int a1)
{
  unsigned int v2; // $a1
  _DWORD *v3; // $a0
  int (**v4)[42]; // $v1
  int v5; // $v0
  int result; // $v0
  __int16 v7; // $v1
  char v8; // $a0

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 300);
  v4 = &off_800FF544;
  do
  {
    v5 = (int)*v4++;
    ++v2;
    *v3++ = v5;
  }
  while ( v2 < 0x1C );
  result = *(unsigned __int8 *)(a1 + 310);
  v7 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 176) = 0;
  v8 = *(_BYTE *)(a1 + 176);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = result;
  *(_WORD *)(a1 + 132) = v7;
  *(_BYTE *)(a1 + 186) = v8;
  return result;
}

