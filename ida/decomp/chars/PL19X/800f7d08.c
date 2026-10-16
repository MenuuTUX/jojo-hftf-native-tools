// sub_800F7D08
int __fastcall sub_800F7D08(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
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
      v4 = (int *)off_800F9A70;
    }
    else
    {
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
      v4 = (int *)off_800F9A74;
    }
  }
  else
  {
    v4 = (int *)off_800F9A6C[0];
  }
  sub_800268BC(a1, (int)v4);
  return sub_800258F0(a1, 1u);
}

