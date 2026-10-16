// sub_800E1768
void __fastcall sub_800E1768(int a1)
{
  int v1; // $v1

  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v1 = *(_DWORD *)(a1 + 108);
    if ( v1 >= *(_DWORD *)(a1 + 116) )
      ++*(_BYTE *)(a1 + 6);
    else
      *(_DWORD *)(a1 + 108) = v1 + 0x4000;
  }
}

