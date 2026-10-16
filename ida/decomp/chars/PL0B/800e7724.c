// sub_800E7724
int __fastcall sub_800E7724(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0
  bool v4; // dc

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || *(_BYTE *)(v2 + 506) != 8
    || (*(_DWORD *)(v1 + 4) & 0xFFFF00) != 0x100
    || *(_BYTE *)(v1 + 506) != 8
    || (*(_WORD *)(a1 + 238) += 5,
        result = *(unsigned __int16 *)(a1 + 240) + 5,
        v4 = *(unsigned __int16 *)(a1 + 238) < 0x80u,
        *(_WORD *)(a1 + 240) = result,
        !v4) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

