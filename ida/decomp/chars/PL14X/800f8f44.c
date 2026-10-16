// sub_800F8F44
int __fastcall sub_800F8F44(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1

  v2 = dword_800F4814;
  v3 = dword_800F4818;
  *(_BYTE *)(a1 + 7) = 5;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = v2;
  *(_DWORD *)(a1 + 124) = v3;
  sub_800AFD84(a1);
  if ( *(_BYTE *)(a1 + 504) != 0 )
  {
    if ( *(_BYTE *)(a1 + 504) == 1 )
    {
      v5 = dword_800F4828[0];
      *(_DWORD *)(a1 + 112) = dword_800F4824;
      *(_DWORD *)(a1 + 120) = v5;
    }
  }
  else
  {
    v4 = dword_800F4820;
    *(_DWORD *)(a1 + 112) = dword_800F481C;
    *(_DWORD *)(a1 + 120) = v4;
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    if ( v6 != 0 )
      *(_DWORD *)(a1 + 120) = -*(_DWORD *)(a1 + 120);
  }
  return sub_800268BC(a1, (int)off_800FE464[0]);
}

