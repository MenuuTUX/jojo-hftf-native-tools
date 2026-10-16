// sub_800FA37C
int __fastcall sub_800FA37C(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[124]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  char v6; // $v0
  __int16 v7; // $a0
  int result; // $v0

  v2 = 0;
  v3 = &off_800FF2A0;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1C );
  *(_DWORD *)(a1 + 188) = byte_800FF0D0;
  sub_800FE428(a1);
  v6 = *(_BYTE *)(a1 + 310);
  v7 = 0;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  if ( v6 != 0 )
    v7 = 24;
  result = *(unsigned __int8 *)(a1 + 176);
  *(_WORD *)(a1 + 30) = v7;
  *(_WORD *)(a1 + 132) = v7;
  *(_BYTE *)(a1 + 186) = result;
  return result;
}

