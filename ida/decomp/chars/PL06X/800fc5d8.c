// sub_800FC5D8
int __fastcall sub_800FC5D8(int a1)
{
  int v1; // $a1
  int result; // $v0
  char v3; // $v0
  unsigned int v4; // $v1
  char v5; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  result = -1;
  if ( byte_80066CA2 == 0 )
  {
    v3 = 5;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 240);
      *(_WORD *)(a1 + 256) = 0;
      if ( v4 >= 0xB )
      {
        *(_WORD *)(a1 + 240) = v4 - 10;
LABEL_7:
        *(_BYTE *)(v1 + 408) = 1;
        return 1;
      }
      v5 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 0;
      v3 = v5 + 1;
    }
    *(_BYTE *)(a1 + 7) = v3;
    goto LABEL_7;
  }
  return result;
}

