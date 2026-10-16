// sub_800299FC
int __fastcall sub_800299FC(int a1)
{
  int result; // $v0
  char v3; // $a0
  char v4; // $v0
  char v5; // $v0
  unsigned __int16 v6; // $a1
  unsigned __int16 v7; // $a2
  __int16 v8; // $a3
  int v9; // $v0
  int v10; // [sp+20h] [-38h] BYREF
  int v11; // [sp+24h] [-34h]
  int v12; // [sp+28h] [-30h]
  int v13; // [sp+2Ch] [-2Ch]
  int v14; // [sp+30h] [-28h]
  int v15; // [sp+34h] [-24h]
  _DWORD v16[4]; // [sp+38h] [-20h]
  _DWORD v17[4]; // [sp+48h] [-10h]

  if ( word_8005AFE2 == 0 && (unsigned __int16)(word_8005AFE4 + 1) >= 2u )
    --word_8005AFE4;
  ((void (__fastcall *)(int))off_8005AFFC[*(unsigned __int8 *)(a1 + 3)])(a1);
  sub_8002A9B8(a1, (unsigned int *)&dword_8008EBD8[1728 * dword_80066E14]);
  result = -2147155968;
  switch ( byte_8006D2D1 )
  {
    case 9:
    case 19:
    case 20:
    case 22:
      result = sub_8002A9B8((int)byte_80066D70, (unsigned int *)&dword_800921D8[1728 * dword_80066E14]);
      break;
    case 13:
    case 27:
      result = -2147090432;
      if ( byte_80066C67 == 0 )
      {
        result = (unsigned __int8)byte_80066CA2;
        if ( byte_80066CA2 == 0 )
        {
          if ( --byte_8008EBCA < 0 )
          {
            v10 = dword_80054DF8;
            v11 = dword_80054DFC;
            byte_8008EBCA = 2;
            byte_8008EBCB ^= 1u;
            sub_800276F4(0, 0x15u, *((_WORD *)&v10 + byte_8008EBCB), 16, 1);
            sub_800276F4(0, 0x5Du, *((_WORD *)&v10 + byte_8008EBCB + 2), 16, 1);
          }
          if ( --byte_8008EBCC < 0 )
          {
            v12 = dword_80054E00;
            v13 = dword_80054E04;
            v14 = dword_80054E08;
            v15 = dword_80054E0C;
            v16[0] = dword_80054E10;
            v16[1] = dword_80054E14;
            v16[2] = dword_80054E18;
            v16[3] = dword_80054E1C;
            v17[0] = dword_80054E20;
            v17[1] = dword_80054E24;
            v17[2] = dword_80054E28;
            v17[3] = dword_80054E2C;
            v3 = 16;
            if ( byte_8008EBCB == 0 )
              v3 = 22;
            byte_8008EBCC = v3;
            if ( byte_8008EBCD + 1 >= 8 )
              v4 = 0;
            else
              v4 = byte_8008EBCD + 1;
            byte_8008EBCD = v4;
            sub_800276F4(0, 0x18u, *((_WORD *)&v12 + v4), 80, 1);
            sub_800276F4(0, 0x4Au, *((_WORD *)v16 + byte_8008EBCD), 48, 1);
            sub_800276F4(0, 0x56u, *((_WORD *)v17 + byte_8008EBCD), 48, 1);
          }
          --byte_8008EBCE;
          result = -2147155968;
          if ( byte_8008EBCE < 0 )
          {
            v10 = dword_80054E30;
            v11 = dword_80054E34;
            v12 = dword_80054E38;
            v13 = dword_80054E3C;
            v14 = dword_80054E40;
            v15 = dword_80054E44;
            byte_8008EBCE = *((_BYTE *)&v10 + byte_8008EBCF);
            if ( byte_8008EBCF + 1 >= 8 )
              v5 = 0;
            else
              v5 = byte_8008EBCF + 1;
            v6 = 32;
            byte_8008EBCF = v5;
            v7 = *((_WORD *)&v12 + v5);
            v8 = 48;
            goto LABEL_26;
          }
        }
      }
      break;
    case 17:
      sub_8002A9B8((int)byte_80066D70, (unsigned int *)&dword_800921D8[1728 * dword_80066E14]);
      result = -2147090432;
      if ( byte_80066C67 == 0 )
      {
        result = (unsigned __int8)byte_80066CA2;
        if ( byte_80066CA2 == 0 )
        {
          v9 = (unsigned __int8)byte_8008EBCA-- - 1;
          result = v9 << 24;
          if ( result < 0 )
          {
            v6 = 5;
            v8 = 16;
            v10 = 1835013;
            byte_8008EBCA = 6;
            byte_8008EBCB ^= 1u;
            v7 = *((_WORD *)&v10 + byte_8008EBCB);
LABEL_26:
            result = (int)sub_800276F4(0, v6, v7, v8, 1);
          }
        }
      }
      break;
    default:
      return result;
  }
  return result;
}

