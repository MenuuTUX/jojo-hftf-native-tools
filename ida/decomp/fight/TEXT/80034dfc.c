// sub_80034DFC
int __fastcall sub_80034DFC(int a1)
{
  unsigned __int16 v1; // $v0
  char v2; // $v0
  __int16 v3; // $v1
  char v4; // $v0
  __int16 v5; // $v0
  BOOL v6; // $v1
  char v7; // $v0
  int v8; // $v1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v3 = *(_WORD *)(a1 + 12);
    if ( (v3 & 1) == 0 )
    {
      if ( v3 < 17 )
      {
        v5 = *(_WORD *)(a1 + 240) + *(_WORD *)(a1 + 114);
        v6 = *(unsigned __int8 *)(a1 + 224) < 0x21u;
        *(_WORD *)(a1 + 240) = v5;
        *(_WORD *)(a1 + 238) = v5;
        if ( !v6 )
        {
          v7 = *(_BYTE *)(a1 + 232) - 4;
          *(_BYTE *)(a1 + 232) = v7;
          *(_BYTE *)(a1 + 228) = v7;
          *(_BYTE *)(a1 + 224) = v7;
        }
        v8 = *(_DWORD *)(a1 + 112);
        if ( v8 <= 0x10000 )
          *(_DWORD *)(a1 + 112) = 0x10000;
        else
          *(_DWORD *)(a1 + 112) = v8 + *(_DWORD *)(a1 + 120);
      }
      else
      {
        v4 = *(_BYTE *)(a1 + 5);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 5) = v4 + 1;
      }
    }
  }
  else if ( (*(_WORD *)(a1 + 12) & 1) == 0 )
  {
    v1 = *(_WORD *)(a1 + 16) + 1;
    *(_WORD *)(a1 + 16) = v1;
    if ( v1 >= 0x1Du )
    {
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 184) = 0x80;
      *(_WORD *)(a1 + 16) = 28;
      *(_DWORD *)(a1 + 112) = 458752;
      v2 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 120) = -65536;
      *(_BYTE *)(a1 + 6) = v2 + 1;
    }
  }
  result = *(unsigned __int16 *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

