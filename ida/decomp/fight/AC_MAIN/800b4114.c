// sub_800B4114
int __fastcall sub_800B4114(int a1)
{
  char v1; // $v1
  char v2; // $v0
  int result; // $v0

  if ( *(char *)(a1 + 325) <= 0 )
  {
    *(_BYTE *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 554) = 0;
    *(_WORD *)(a1 + 180) = 0;
    *(_BYTE *)(a1 + 6) = 3;
    *(_BYTE *)(a1 + 10) = 0;
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    return 3;
  }
  else
  {
    v1 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
    v2 = *(_BYTE *)(a1 + 325);
    *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
    *(_BYTE *)(a1 + 325) = v2 - 1;
    result = *(unsigned __int16 *)(a1 + 180) + v1;
    *(_WORD *)(a1 + 180) = result;
  }
  return result;
}

