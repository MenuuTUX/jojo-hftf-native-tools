// sub_8002E45C
int __fastcall sub_8002E45C(int a1)
{
  int v1; // $a1
  int v2; // $v1
  char v3; // $v1
  int result; // $v0
  char v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_BYTE *)(a1 + 4) & 2;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 22) - 6;
  if ( v2 != 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 18) + 52;
    v3 = word_800CD762;
    result = (unsigned __int8)word_800CD762 << 24;
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
      return result;
    if ( (word_800CD762 & 0x80u) == 0 )
    {
      *(_WORD *)(a1 + 214) = (char)word_800CD762;
      goto LABEL_9;
    }
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 18) - 52;
    v3 = word_800CD3D2;
    result = (unsigned __int8)word_800CD3D2 << 24;
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
      return result;
    if ( (word_800CD3D2 & 0x80u) == 0 )
    {
      *(_WORD *)(a1 + 214) = -(char)word_800CD3D2;
      goto LABEL_9;
    }
  }
  *(_WORD *)(a1 + 214) = 0;
LABEL_9:
  *(_WORD *)(a1 + 210) = *(_WORD *)(a1 + 214);
  result = *(_BYTE *)(a1 + 4) & 1;
  if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
  {
    if ( v3 < *(__int16 *)(a1 + 114) )
      *(_WORD *)(a1 + 12) = 16;
    *(_WORD *)(a1 + 114) = v3;
    if ( (v3 < 16 || *(_WORD *)(a1 + 12) != 0) && (byte_80066C61 & 4) != 0 )
    {
      v5 = 16;
      *(_BYTE *)(a1 + 225) = -96;
      *(_BYTE *)(a1 + 224) = -96;
      *(_BYTE *)(a1 + 229) = 16;
      *(_BYTE *)(a1 + 228) = 16;
      *(_BYTE *)(a1 + 233) = 16;
      *(_BYTE *)(a1 + 232) = 16;
      *(_BYTE *)(a1 + 227) = -96;
      *(_BYTE *)(a1 + 226) = -96;
      *(_BYTE *)(a1 + 231) = 16;
      *(_BYTE *)(a1 + 230) = 16;
    }
    else
    {
      *(_BYTE *)(a1 + 225) = 0x80;
      *(_BYTE *)(a1 + 224) = 0x80;
      *(_BYTE *)(a1 + 229) = -16;
      *(_BYTE *)(a1 + 228) = -16;
      *(_BYTE *)(a1 + 233) = -16;
      *(_BYTE *)(a1 + 232) = -16;
      *(_BYTE *)(a1 + 231) = 48;
      *(_BYTE *)(a1 + 230) = 48;
      v5 = -48;
      *(_BYTE *)(a1 + 227) = 0;
      *(_BYTE *)(a1 + 226) = 0;
    }
    *(_BYTE *)(a1 + 235) = v5;
    *(_BYTE *)(a1 + 234) = v5;
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
      *(_WORD *)(a1 + 12) = result;
  }
  return result;
}

