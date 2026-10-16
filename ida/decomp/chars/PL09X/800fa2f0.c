// sub_800FA2F0
int *__fastcall sub_800FA2F0(int a1)
{
  char v1; // $v1

  v1 = *(_BYTE *)(a1 + 4);
  *(_WORD *)(a1 + 10) = 120;
  *(_BYTE *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 4) = v1 + 1;
  if ( (byte_80066C6A & 1) != 0 )
  {
    *(_DWORD *)a1 = dword_800FF55C;
    return dword_800FF55C;
  }
  else
  {
    *(_DWORD *)a1 = dword_800E9D5C;
    return dword_800E9D5C;
  }
}

