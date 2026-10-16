// sub_800FDAD4
int __fastcall sub_800FDAD4(int a1)
{
  unsigned int v2; // $s1
  int *v3; // $v0
  int v4; // $v1
  int result; // $v0
  int v6; // $v1

  v2 = (sub_80026630(
          *(_WORD *)(a1 + 106),
          *(_WORD *)(a1 + 110),
          *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 380) + 106),
          *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 380) + 110) + 56) >> 3)
     & 0x1F;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_WORD *)(a1 + 114) = *(_WORD *)((char *)dword_8005A300 + ((32 * v2) | 2));
  v3 = &dword_8005A300[8 * v2];
  v2 >>= 1;
  *(_WORD *)(a1 + 118) = *(_WORD *)v3;
  v4 = *(int *)(a1 + 116) >> 8;
  *(int *)(a1 + 112) >>= 8;
  *(_DWORD *)(a1 + 116) = v4;
  sub_800FDA00((unsigned __int8 *)a1, v2);
  result = *(_DWORD *)(a1 + 112);
  v6 = *(_DWORD *)(a1 + 116);
  *(_BYTE *)(a1 + 136) = v2;
  *(_DWORD *)(a1 + 120) = result;
  *(_DWORD *)(a1 + 124) = v6;
  return result;
}

