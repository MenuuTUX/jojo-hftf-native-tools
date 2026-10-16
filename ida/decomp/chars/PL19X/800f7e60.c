// sub_800F7E60
int __fastcall sub_800F7E60(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v1
  int *v5; // $a1
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 0;
  if ( v3 != 0 )
  {
    v6 = *(_BYTE *)(v2 + 50);
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 50) = v6 - 1;
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30) + 4;
    v5 = (int *)off_800F9A64;
  }
  else
  {
    v4 = *(_BYTE *)(v2 + 50);
    *(_BYTE *)(a1 + 184) = 0x80;
    *(_WORD *)(a1 + 30) += 2;
    *(_BYTE *)(a1 + 50) = v4 + 1;
    v5 = (int *)off_800F9A68;
  }
  sub_800268BC(a1, (int)v5);
  return sub_800258F0(a1, 1u);
}

