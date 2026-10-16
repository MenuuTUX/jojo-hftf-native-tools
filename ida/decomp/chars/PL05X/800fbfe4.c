// sub_800FBFE4
int __fastcall sub_800FBFE4(int a1)
{
  __int16 v2; // $v1
  unsigned __int16 v3; // $v0
  int v4; // $v1
  int result; // $v0

  v2 = *(_WORD *)(a1 + 238) - 7;
  v3 = *(_WORD *)(a1 + 240) + 4;
  *(_WORD *)(a1 + 240) = v3;
  *(_WORD *)(a1 + 238) = v2;
  v4 = *(_DWORD *)(a1 + 368);
  if ( v3 >= 0x80u )
    *(_WORD *)(a1 + 240) = 127;
  if ( *(__int16 *)(a1 + 238) >= 0 )
  {
    result = sub_80026A04(a1);
    *(_WORD *)(a1 + 256) = 0;
  }
  else
  {
    *(_WORD *)(a1 + 238) = 0;
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(v4 + 517) = 0;
    result = *(_DWORD *)(a1 + 304);
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(result + 32) = 0;
  }
  return result;
}

