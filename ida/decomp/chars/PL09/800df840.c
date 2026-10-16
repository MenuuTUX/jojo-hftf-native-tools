// sub_800DF840
int __fastcall sub_800DF840(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v4; // $v0
  int *v5; // $a0
  __int16 v6; // $v1
  char v7; // $v0

  if ( v1 != 0 )
    return sub_80025724(a1);
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    v4 = *(unsigned __int16 *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    result = v4 - 1;
    *(_WORD *)(a1 + 12) = result;
  }
  else
  {
    v5 = dword_800CDD50;
    *(_BYTE *)(a1 + 311) = 9;
    *(_BYTE *)(a1 + 176) = -125;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_BYTE *)(a1 + 232) = 0x80;
    *(_BYTE *)(a1 + 228) = 0x80;
    *(_BYTE *)(a1 + 224) = 0x80;
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 19) = 1;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 50) = 24;
    if ( byte_800CDE87 == 9 )
    {
      *(_DWORD *)(a1 + 128) = dword_800CDD50;
      *(_BYTE *)(a1 + 2) = 0;
    }
    else
    {
      v5 = &dword_800CE0E0;
      *(_DWORD *)(a1 + 128) = &dword_800CE0E0;
      *(_BYTE *)(a1 + 2) = 1;
    }
    v6 = *(_WORD *)(v5[92] + 30);
    *(_BYTE *)(a1 + 29) = -1;
    *(_WORD *)(a1 + 30) = v6;
    *(_BYTE *)(a1 + 310) = *((_BYTE *)v5 + 310);
    v7 = *((_BYTE *)v5 + 177);
    *(_DWORD *)(a1 + 264) = 0;
    *(_BYTE *)(a1 + 177) = v7;
    sub_800BC2FC(a1);
    *(_DWORD *)(*(_DWORD *)(a1 + 300) + 4) = &word_800E9C7A;
    ((void (__fastcall *)(int))off_800E608C[*(unsigned __int8 *)(a1 + 3)])(a1);
    return sub_800258F0(a1, 1u);
  }
  return result;
}

