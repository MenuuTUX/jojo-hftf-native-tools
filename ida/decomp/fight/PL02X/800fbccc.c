// sub_800FBCCC
int __fastcall sub_800FBCCC(int a1)
{
  int v2; // $s1
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v0
  char v7; // $v0
  int v8; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) != 0 )
    sub_800FBE28(a1);
  else
    sub_800FBDB8(a1);
  v3 = *(unsigned __int8 *)(a1 + 557);
  v4 = v3 == 0;
  v5 = v3 - 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 557) = v5;
    if ( v5 == 0 )
    {
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
    }
  }
  v6 = *(unsigned __int8 *)(a1 + 558);
  v4 = v6 == 0;
  v7 = v6 - 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 558) = v7;
    if ( v7 == 0 )
      *(_DWORD *)(a1 + 112) = 0;
  }
  *(_WORD *)(a1 + 180) = *((char *)dword_800CBA3C + *(unsigned __int8 *)(a1 + 559));
  v8 = *(unsigned __int16 *)(a1 + 180) + (sub_80025BF8() & 3);
  *(_WORD *)(a1 + 180) = v8;
  *(_WORD *)(v2 + 180) = v8;
  result = (*(_BYTE *)(a1 + 559) + 1) & 0xF;
  *(_BYTE *)(a1 + 559) = result;
  return result;
}

