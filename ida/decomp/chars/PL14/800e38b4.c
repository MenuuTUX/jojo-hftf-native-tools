// sub_800E38B4
int __fastcall sub_800E38B4(int a1)
{
  __int16 v1; // $a1

  v1 = *(unsigned __int8 *)(a1 + 504);
  *(_BYTE *)(a1 + 506) = 4;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 7) = 3;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  return sub_800B4AD0(a1, v1 + 6);
}

