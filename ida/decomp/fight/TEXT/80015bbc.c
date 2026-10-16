// sub_80015BBC
int __fastcall sub_80015BBC(int a1)
{
  __int16 v1; // $v1
  int result; // $v0
  int v3; // $v1
  int v4; // $a0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 31) != 0 )
  {
    v3 = dword_80077E84;
    v4 = *(_DWORD *)(4 * *(char *)(a1 + 30) + *(_DWORD *)(a1 + 40));
    *(_BYTE *)(dword_80077E84 + 11) = 0;
    v5 = dword_80077E84;
    *(_DWORD *)(v3 + 64) = v4;
    return sub_80030784(
             *(_DWORD *)(v5 + 60),
             *(unsigned __int16 **)(v5 + 64),
             *(_BYTE *)(v5 + 178),
             *(_BYTE *)(v5 + 179),
             *(_WORD *)(v5 + 30));
  }
  else
  {
    *(_BYTE *)(a1 + 31) = 1;
    byte_80077E70 = 1;
    word_80077E7C = 48;
    dword_80077E74 = (int)&unk_801F1800;
    dword_80077E78 = *(_DWORD *)(4 * *(char *)(a1 + 30) + *(_DWORD *)(a1 + 40));
    word_80077E80 = *(_WORD *)(a1 + 36);
    v1 = *(_WORD *)(a1 + 38);
    word_80077E7E = 4;
    word_80077E82 = v1;
    byte_80077E72 = *(_BYTE *)(a1 + 34);
    byte_80077E73 = *(_BYTE *)(a1 + 35);
    result = sub_800309D0((int)&byte_80077E70);
    dword_80077E84 = result;
    *(_WORD *)(result + 14) = 0;
    *(_WORD *)(result + 12) = 0;
  }
  return result;
}

