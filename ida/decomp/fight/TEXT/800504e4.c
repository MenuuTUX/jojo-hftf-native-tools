// sub_800504E4
int __fastcall sub_800504E4(int a1)
{
  unsigned int v2; // $v1
  bool v3; // dc
  unsigned int v4; // $v1
  int result; // $v0
  int v6; // $a1
  int v7; // $a0
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  int (__fastcall *v11)(int); // $v0

  v2 = **(unsigned __int8 **)(a1 + 60);
  v3 = (v2 & 0xF0) != 0;
  v4 = v2 >> 4;
  if ( !v3 )
  {
    **(_BYTE **)(a1 + 48) = -1;
    *(_BYTE *)(*(_DWORD *)(a1 + 48) + 1) = 0;
    *(_BYTE *)(a1 + 232) = 0;
    *(_BYTE *)(a1 + 53) = 0;
    return dword_80063584(a1);
  }
  v6 = *(unsigned __int8 *)(a1 + 232);
  *(_BYTE *)(a1 + 232) = v4;
  if ( v4 == 15 )
  {
    *(_BYTE *)(a1 + 232) = v6;
  }
  else
  {
    **(_BYTE **)(a1 + 48) = 0;
    v7 = 2;
    *(_BYTE *)(*(_DWORD *)(a1 + 48) + 1) = **(_BYTE **)(a1 + 60);
    v3 = *(unsigned __int8 *)(a1 + 68) <= 2u;
    *(_BYTE *)(a1 + 53) = *(_BYTE *)(a1 + 68);
    if ( !v3 )
    {
      do
      {
        *(_BYTE *)(*(_DWORD *)(a1 + 48) + v7) = *(_BYTE *)(*(_DWORD *)(a1 + 60) + v7);
        ++v7;
      }
      while ( v7 < *(unsigned __int8 *)(a1 + 68) );
    }
  }
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 60) + 1) == 0
    && (*(_BYTE *)(a1 + 70) != 1 || *(_DWORD *)(a1 + 20) != 0)
    && *(_BYTE *)(a1 + 80) == 0
    || *(unsigned __int8 *)(a1 + 232) != v6 )
  {
    dword_80063584(a1);
  }
  v8 = *(unsigned __int8 *)(a1 + 70);
  result = 255;
  *(_BYTE *)(a1 + 74) = 0;
  if ( v8 != 255 )
  {
    LOBYTE(result) = v8 - 2;
    if ( v8 == 0 || (result = v8 - 2, *(_BYTE *)(a1 + 55) != 0) )
    {
      if ( (unsigned __int8)result < 0xFCu && **(unsigned __int8 **)(a1 + 60) != 243 )
        return dword_80063584(a1);
      v9 = *(unsigned __int8 *)(a1 + 70);
      if ( v9 == 1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 70);
        *(_BYTE *)(a1 + 71) = 0;
      }
      else
      {
        if ( *(unsigned __int8 *)(a1 + 70) >= 2u )
        {
          result = 255;
          if ( v9 == 254 )
          {
            *(_BYTE *)(a1 + 70) = -1;
            return result;
          }
          goto LABEL_29;
        }
        if ( *(_BYTE *)(a1 + 70) != 0 )
        {
LABEL_29:
          v11 = *(int (__fastcall **)(int))(a1 + 24);
          if ( v11 != nullptr )
            result = v11(a1);
          else
            result = sub_8004EBB0(a1);
          *(_BYTE *)(a1 + 70) += result;
          return result;
        }
        v10 = *(unsigned __int8 *)(a1 + 70);
        *(_BYTE *)(a1 + 73) = 1;
      }
      result = v10 + 1;
      *(_BYTE *)(a1 + 70) = result;
    }
  }
  return result;
}

