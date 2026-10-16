// sub_800B4318
int __fastcall sub_800B4318(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v0
  __int16 *v4; // $v1
  int v5; // $v0
  int v6; // $v1

  v1 = *(_DWORD *)(a1 + 372);
  result = *(char *)(a1 + 504);
  if ( result == -1 )
    return result;
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    v3 = *(_DWORD *)(*(_DWORD *)(a1 + 376) + 300);
    goto LABEL_7;
  }
  if ( *(_BYTE *)(v1 + 513) == 0 )
  {
    v3 = *(_DWORD *)(v1 + 300);
LABEL_7:
    v4 = *(__int16 **)(v3 + 12);
    goto LABEL_8;
  }
  v4 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(v1 + 300) + 12) + 4);
LABEL_8:
  if ( *(_BYTE *)(a1 + 504) != 0 )
    v5 = v4[1];
  else
    v5 = *v4;
  v6 = v5 << 8;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v6 = -256 * v5;
  result = *(_DWORD *)(a1 + 104) + v6;
  *(_DWORD *)(a1 + 104) = result;
  return result;
}

