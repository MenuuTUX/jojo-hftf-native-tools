// sub_800B4BA0
int __fastcall sub_800B4BA0(int a1, unsigned __int16 a2, unsigned __int16 a3)
{
  int v3; // $s1
  unsigned __int16 v4; // $s0

  v3 = *(_DWORD *)(a1 + 368);
  v4 = a3;
  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    a2 = a3;
    *(_BYTE *)(a1 + 508) = 1;
    *(_BYTE *)(v3 + 508) = 1;
  }
  else
  {
    v4 = a2;
    *(_BYTE *)(a1 + 508) = 0;
    *(_BYTE *)(v3 + 508) = 0;
  }
  sub_800B4AD0(a1, a2);
  return sub_800B4AD0(v3, v4);
}

