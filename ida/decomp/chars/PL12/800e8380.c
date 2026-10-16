// sub_800E8380
int __fastcall sub_800E8380(int a1)
{
  int result; // $v0
  char v3; // $v0
  int v4; // $v1
  int v5; // $a1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v1

  if ( result == 0 )
  {
    *(_WORD *)(a1 + 30) = *(_WORD *)(*(_DWORD *)(a1 + 128) + 30);
    if ( sub_800E85D4(a1) != 0 )
      ++*(_BYTE *)(a1 + 5);
    if ( *(unsigned __int16 *)(a1 + 238) < 0x7Fu )
    {
      v4 = *(_DWORD *)(a1 + 108);
      v5 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v6 = *(unsigned __int16 *)(a1 + 240);
      v7 = *(unsigned __int16 *)(a1 + 194);
      *(_DWORD *)(a1 + 108) = v4 + v5;
      result = v6 + v7;
      v8 = *(_DWORD *)(a1 + 192) + *(_DWORD *)(a1 + 196);
      *(_WORD *)(a1 + 240) = result;
      *(_WORD *)(a1 + 238) = result;
      *(_DWORD *)(a1 + 192) = v8;
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v3 + 1;
      return sub_800C80F8(a1, 1, 0, 0, 24);
    }
  }
  return result;
}

