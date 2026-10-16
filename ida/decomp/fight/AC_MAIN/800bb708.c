// sub_800BB708
int __fastcall sub_800BB708(int a1)
{
  int v1; // $v1
  __int16 v2; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 314) != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v2 = *(_WORD *)(v1 + 106) + *(_WORD *)(*(_DWORD *)(a1 + 304) + 28);
      goto LABEL_7;
    }
LABEL_6:
    v2 = *(_WORD *)(v1 + 106) - *(_WORD *)(*(_DWORD *)(a1 + 304) + 28);
    goto LABEL_7;
  }
  if ( *(_BYTE *)(v1 + 11) == 0 )
    goto LABEL_6;
  v2 = *(_WORD *)(v1 + 106) + *(_WORD *)(*(_DWORD *)(a1 + 304) + 28);
LABEL_7:
  *(_WORD *)(a1 + 106) = v2;
  result = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(a1 + 496) = result;
  return result;
}

