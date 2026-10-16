// sub_80017804
int __fastcall sub_80017804(int a1)
{
  __int16 v2; // $v0
  int result; // $v0

  if ( GsGetWorkBase() != 0 )
  {
    v2 = *(_WORD *)(a1 + 66) - 1;
    *(_WORD *)(a1 + 66) = v2;
    if ( v2 == 0 )
      *(_BYTE *)(a1 + 41) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 45) = 3;
    sub_800173E4(0x6Eu);
    *(_WORD *)(a1 + 58) = 28160;
  }
  result = *(unsigned __int8 *)(a1 + 41);
  if ( *(_BYTE *)(a1 + 41) != 0 )
    return sub_80017448(a1, *(_WORD *)(a1 + 54));
  return result;
}

