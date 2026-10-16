// sub_8001D3E4
int __fastcall sub_8001D3E4(char a1, unsigned __int8 a2)
{
  int v2; // $s2
  int result; // $v0
  unsigned int v6; // $s0
  int v7; // $s1
  _WORD *v8; // $v1
  int v9; // $a0
  unsigned __int16 v10; // $s1
  int v11; // $v1
  unsigned __int16 *v12; // $a0
  unsigned int v13; // $s0
  int v14; // $s1
  unsigned int v15; // $s0
  int v16; // $s1
  RECT rect; // [sp+10h] [-8h] BYREF

  rect.x = 384;
  rect.w = 384;
  rect.y = 0;
  rect.h = 512;
  ClearImage2(&rect, 0, 0, 0);
  DrawSync(0);
  result = -2147155968;
  switch ( a1 )
  {
    case 0:
      v6 = 0;
      v7 = 4 * a2;
      do
      {
        result = -1;
        if ( *(__int16 *)((char *)&unk_800A5620 + v7) == -1 )
          break;
        sub_8001ED60(*(_WORD *)((char *)&unk_800A5620 + v7), 0, 0, 0);
        sub_80025E24((int)word_80119800);
        result = ++v6 < 2;
        v7 += 2;
      }
      while ( v6 < 2 );
      return result;
    case 1:
      v8 = &unk_800A5634;
      goto LABEL_32;
    case 2:
      v8 = &unk_800A5658;
      goto LABEL_32;
    case 3:
    case 7:
      if ( a1 != 3 || a2 != 0 )
      {
        v9 = a2;
        v10 = *((unsigned __int8 *)dword_8005A0D8 + a2);
        v11 = v10;
        if ( a1 == 3 )
        {
          sub_8001ED60(word_800A5670[*((unsigned __int8 *)dword_8005A0C8 + v9)], 0, 0, 0);
          v11 = v10;
        }
        if ( v11 != 0 )
        {
          if ( v11 == 1 )
          {
            v12 = (unsigned __int16 *)dword_8007961C;
          }
          else if ( v11 == 2 )
          {
            v12 = (unsigned __int16 *)dword_80079620;
          }
          else
          {
            if ( v11 == 3 )
              v2 = dword_80079694;
            v12 = (unsigned __int16 *)v2;
          }
        }
        else
        {
          v12 = (unsigned __int16 *)dword_80079618[0];
        }
        sub_80026768(v12, word_8019D800);
        return sub_80025D98((int)word_8019D800);
      }
      else
      {
        sub_8001ED60(word_800A5670[0], 0, 0, 0);
        sub_80026768(word_80119800, word_80199800);
        return sub_80025D98((int)word_80199800);
      }
    case 4:
      v13 = 0;
      v14 = 4 * a2;
      do
      {
        result = -1;
        if ( *(__int16 *)((char *)&unk_800A5690 + v14) == -1 )
          break;
        sub_8001ED60(*(_WORD *)((char *)&unk_800A5690 + v14), 0, 0, 0);
        sub_80025E24((int)word_80119800);
        result = ++v13 < 2;
        v14 += 2;
      }
      while ( v13 < 2 );
      return result;
    case 5:
      v15 = 0;
      v16 = 4 * a2;
      do
      {
        result = -1;
        if ( *(__int16 *)((char *)&unk_800A56B8 + v16) == -1 )
          break;
        sub_8001ED60(*(_WORD *)((char *)&unk_800A56B8 + v16), 0, 0, 0);
        sub_80025E24((int)word_80119800);
        result = ++v15 < 2;
        v16 += 2;
      }
      while ( v15 < 2 );
      return result;
    case 6:
      v8 = &unk_800A56C4;
LABEL_32:
      sub_8001ED60(v8[a2], 0, 0, 0);
      result = sub_80025E24((int)word_80119800);
      break;
    default:
      return result;
  }
  return result;
}

