// sub_800E9060
int __fastcall sub_800E9060(int a1)
{
  int v1; // $v1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    if ( *(__int16 *)(a1 + 106) >= 161 )
      goto LABEL_5;
LABEL_8:
    result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = result;
    return result;
  }
  if ( *(__int16 *)(a1 + 106) >= 224 )
    goto LABEL_8;
LABEL_5:
  v1 = *(unsigned __int8 *)(a1 + 11);
  ++*(_BYTE *)(a1 + 6);
  if ( v1 != 0 )
  {
    *(_DWORD *)(a1 + 112) = -393216;
    *(_DWORD *)(a1 + 120) = 0x8000;
    return 0x8000;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 393216;
    *(_DWORD *)(a1 + 120) = -32768;
    return -32768;
  }
}

