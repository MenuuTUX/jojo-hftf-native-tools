// sub_800F49B0
int __fastcall sub_800F49B0(int a1)
{
  int v1; // $t7
  int v2; // $s2
  unsigned int v3; // $a2
  _DWORD *v4; // $a1
  int (**v5)[12]; // $v1
  int v6; // $v0
  int v7; // $v1
  int result; // $v0

  _rdpgpr(0x14u);
  __asm { syscall 1 }
  if ( v2 == v1 )
    JUMPOUT(0x80105708);
  v3 = 0;
  v4 = *(_DWORD **)(a1 + 300);
  v5 = &off_800FB6C4;
  do
  {
    v6 = (int)*v5++;
    ++v3;
    *v4++ = v6;
  }
  while ( v3 < 0x1C );
  v7 = *(_DWORD *)(a1 + 304);
  *(_DWORD *)(v7 + 12) = dword_800FB680;
  *(_DWORD *)(v7 + 16) = &dword_800FB6A4;
  *(_DWORD *)(v7 + 20) = &dword_800FB6B0;
  *(_BYTE *)(v7 + 52) = 1;
  *(_BYTE *)(v7 + 53) = 1;
  *(_BYTE *)(v7 + 51) = 0;
  *(_WORD *)(v7 + 28) = -20;
  *(_BYTE *)(v7 + 36) = 0;
  *(_BYTE *)(v7 + 37) = 0;
  *(_BYTE *)(v7 + 38) = 0;
  result = *(unsigned __int16 *)(a1 + 30);
  LOBYTE(v7) = *(_BYTE *)(a1 + 176);
  *(_WORD *)(a1 + 132) = result;
  *(_BYTE *)(a1 + 186) = v7;
  return result;
}

