// sub_800E2508
int __fastcall sub_800E2508(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800E2B28();
  *(_BYTE *)(a1 + 184) = 0x80;
  v3 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = v3 + 4;
  if ( *(_WORD *)(v2 + 110) != 35 )
    *(_WORD *)(a1 + 110) += 8;
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) == 1 )
    {
      v4 = (int *)off_800E4270;
    }
    else
    {
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
      v4 = (int *)off_800E4274;
    }
  }
  else
  {
    v4 = (int *)off_800E426C[0];
  }
  sub_800268BC(a1, (int)v4);
  return sub_800258F0(a1, 1u);
}

