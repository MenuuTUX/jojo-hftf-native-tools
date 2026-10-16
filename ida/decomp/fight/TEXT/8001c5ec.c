// sub_8001C5EC
int __fastcall sub_8001C5EC(int a1, _DWORD *a2)
{
  int v3; // $s0
  int v4; // $a3
  int v5; // $a3

  v3 = a1 + 8;
  if ( (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    v4 = a2[3];
    *(_DWORD *)(a1 + 12) = a2[2];
    *(_DWORD *)(a1 + 16) = v4;
    v3 += *(_DWORD *)(a1 + 8);
    LoadImage((RECT *)(a1 + 12), (unsigned int *)(a1 + 20));
  }
  v5 = a2[1];
  *(_DWORD *)(v3 + 4) = *a2;
  *(_DWORD *)(v3 + 8) = v5;
  return LoadImage((RECT *)(v3 + 4), (unsigned int *)(v3 + 12));
}

