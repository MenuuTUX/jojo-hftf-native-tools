// sub_800E7A60
int __fastcall sub_800E7A60(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int result; // $v0
  bool v4; // dc

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v1 + 506) != 25
    || *(_BYTE *)(v1 + 6) != 0
    || (v2 = *(unsigned __int16 *)(a1 + 12) - 1, *(_WORD *)(a1 + 12) = v2, v2 << 16 == 0)
    || (*(_WORD *)(a1 + 238) += 6,
        result = *(unsigned __int16 *)(a1 + 240) + 6,
        v4 = *(unsigned __int16 *)(a1 + 238) < 0x80u,
        *(_WORD *)(a1 + 240) = result,
        !v4) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

