// sub_800DF91C
int __fastcall sub_800DF91C(int a1)
{
  int v3; // $v1

  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    *(_BYTE *)(a1 + 396) = 1;
    *(_DWORD *)(a1 + 112) = 458752;
    *(_DWORD *)(a1 + 120) = -20480;
    sub_800BB2A4(a1, 49);
    sub_800BB30C(a1);
    return sub_800268BC(a1, off_800EA010);
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 396) = 0;
    return ((int (__fastcall *)(int))off_800E99D8[v3])(a1);
  }
}

