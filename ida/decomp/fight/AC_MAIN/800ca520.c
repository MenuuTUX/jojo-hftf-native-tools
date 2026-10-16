// sub_800CA520
int __fastcall sub_800CA520(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int result; // $v0
  int v4; // $v0

  v1 = *((unsigned __int8 *)dword_800CC904 + 2 * *(__int16 *)(a1 + 12));
  *(_WORD *)(a1 + 238) = v1;
  if ( v1 == 255 )
  {
    v4 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v4 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  else
  {
    v2 = *(_WORD *)(a1 + 12);
    *(_WORD *)(a1 + 12) = v2 + 1;
    result = *((unsigned __int8 *)dword_800CC904 + 2 * v2 + 1);
    *(_WORD *)(a1 + 240) = result;
  }
  return result;
}

