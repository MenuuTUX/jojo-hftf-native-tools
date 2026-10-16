// sub_800E6578
int __fastcall sub_800E6578(int a1)
{
  __int16 v2; // $v0
  int v3; // $a0
  BOOL v4; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  v3 = a1;
  if ( v2 != -1 && (v4 = sub_800E2058(a1), v3 = a1, v4) )
  {
    result = 3;
    if ( *(__int16 *)(a1 + 12) < 210 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      *(_WORD *)(a1 + 14) = 1;
      return sub_800268BC(a1, (int)off_800EAFA8);
    }
  }
  else
  {
    ++*(_BYTE *)(v3 + 8);
    return sub_800E6C64(v3, 26);
  }
  return result;
}

