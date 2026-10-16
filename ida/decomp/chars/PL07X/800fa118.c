// sub_800FA118
int __fastcall sub_800FA118(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1
  int v3; // $v1
  int v4; // $v1
  __int16 *v5; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 12) = 14;
  *(_DWORD *)(a1 + 112) = 0x20000;
  *(_DWORD *)(a1 + 116) = -98304;
  *(_DWORD *)(a1 + 124) = -4096;
  *(_WORD *)(a1 + 110) = v2;
  if ( v3 != 0 )
    *(_DWORD *)(a1 + 112) = -131072;
  v4 = *(unsigned __int8 *)(a1 + 3);
  if ( v4 == 1 )
  {
    v5 = off_800FE34C[0];
  }
  else if ( v4 == 4 )
  {
    v5 = (__int16 *)off_800FE35C;
  }
  else
  {
    v5 = (__int16 *)off_800FE37C;
  }
  return sub_800268BC(a1, (int)v5);
}

