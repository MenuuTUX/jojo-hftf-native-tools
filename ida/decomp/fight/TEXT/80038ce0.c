// prnt
int __fastcall prnt(int a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v5; // $s7
  int v6; // $a0
  int v7; // $s3
  int v8; // $s4
  int v9; // $fp
  unsigned int v10; // $v1
  int v11; // $s0
  int v12; // $a0
  int v13; // $s0
  int v14; // $v0
  char *v15; // $s2
  int v16; // $s6
  int v17; // $v1
  unsigned int v18; // $a1
  unsigned __int8 *v19; // $v0
  int v20; // $v0
  _BYTE *v21; // $v0
  int v22; // $hi
  char v23; // $a0
  int v24; // $s4
  int v25; // $s5
  int v26; // $a0
  int i; // $s0
  int v28; // $v0
  int v29; // $v1
  int j; // $s0
  int k; // $s0
  int m; // $s0
  unsigned __int8 v33; // $a0
  int n; // $s0
  int v35; // $v1
  _BYTE v36[16]; // [sp+0h] [-50h] BYREF
  char v37; // [sp+10h] [-40h] BYREF
  int v38; // [sp+38h] [-18h] BYREF
  int v39; // [sp+3Ch] [-14h]
  int v40; // [sp+40h] [-10h]
  int v41; // [sp+44h] [-Ch]
  char *v42; // [sp+48h] [-8h]

  if ( a2 == nullptr )
    return 0;
  v5 = a2;
  v42 = a0123456789abcd;
  v38 = 0;
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == 0 )
      break;
    v7 = 0;
    if ( v6 == 37 )
    {
      v8 = -1;
      v9 = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      while ( 2 )
      {
        switch ( *++v5 )
        {
          case 0u:
            goto LABEL_112;
          case 0x20u:
            if ( v9 == 0 )
              v9 = 32;
            continue;
          case 0x23u:
            v7 |= 8u;
            continue;
          case 0x2Au:
            a3 += 4;
            v41 = *(_DWORD *)(a3 - 4);
            if ( v41 >= 0 )
              continue;
            v41 = -v41;
            goto LABEL_13;
          case 0x2Bu:
            v9 = 43;
            continue;
          case 0x2Du:
LABEL_13:
            v7 |= 0x10u;
            continue;
          case 0x2Eu:
            v10 = *++v5;
            if ( v10 == 42 )
            {
              a3 += 4;
              v11 = *(_DWORD *)(a3 - 4);
              v8 = v11;
            }
            else
            {
              v11 = 0;
              if ( v10 < 0x80 )
              {
                do
                {
                  v12 = *v5;
                  if ( (byte_8005C241[v12] & 4) == 0 )
                    break;
                  ++v5;
                  v11 = 10 * v11 - 48 + v12;
                }
                while ( *v5 < 0x80u );
              }
              --v5;
              v8 = v11;
            }
            if ( v11 < 0 )
              v8 = -1;
            continue;
          case 0x30u:
            v7 |= 0x20u;
            continue;
          case 0x31u:
          case 0x32u:
          case 0x33u:
          case 0x34u:
          case 0x35u:
          case 0x36u:
          case 0x37u:
          case 0x38u:
          case 0x39u:
            v13 = 0;
            do
            {
              v14 = *v5++;
              v13 = 10 * v13 - 48 + v14;
            }
            while ( *v5 < 0x80u && (byte_8005C241[*v5] & 4) != 0 );
            v41 = v13;
            --v5;
            continue;
          case 0x44u:
            LOBYTE(v7) = v7 | 1;
            goto LABEL_33;
          case 0x4Cu:
            v7 |= 2u;
            continue;
          case 0x4Fu:
            LOBYTE(v7) = v7 | 1;
            goto LABEL_44;
          case 0x55u:
            LOBYTE(v7) = v7 | 1;
            goto LABEL_58;
          case 0x58u:
            v42 = a0123456789abcd_0;
            goto LABEL_63;
          case 0x63u:
            v15 = &v37;
            a3 += 4;
            v16 = 1;
            v9 = 0;
            v37 = *(_BYTE *)(a3 - 4);
            goto LABEL_82;
          case 0x64u:
          case 0x69u:
LABEL_33:
            if ( (v7 & 1) != 0 || (v7 & 4) == 0 )
            {
              a3 += 4;
              v17 = *(_DWORD *)(a3 - 4);
            }
            else
            {
              a3 += 4;
              v17 = *(__int16 *)(a3 - 4);
            }
            v18 = 10;
            if ( v17 < 0 )
            {
              v17 = -v17;
              v9 = 45;
            }
            goto LABEL_71;
          case 0x68u:
            v7 |= 4u;
            continue;
          case 0x6Cu:
            v7 |= 1u;
            continue;
          case 0x6Eu:
            if ( (v7 & 1) != 0 || (v7 & 4) == 0 )
            {
              a3 += 4;
              **(_DWORD **)(a3 - 4) = v38;
            }
            else
            {
              a3 += 4;
              **(_WORD **)(a3 - 4) = v38;
            }
            goto LABEL_115;
          case 0x6Fu:
LABEL_44:
            if ( (v7 & 1) == 0 )
            {
              v18 = 8;
              if ( (v7 & 4) != 0 )
              {
                a3 += 4;
                v17 = *(__int16 *)(a3 - 4);
                v9 = 0;
                goto LABEL_71;
              }
            }
            a3 += 4;
            v17 = *(_DWORD *)(a3 - 4);
            v18 = 8;
            goto LABEL_70;
          case 0x70u:
            a3 += 4;
            v17 = *(_DWORD *)(a3 - 4);
            v18 = 16;
            goto LABEL_70;
          case 0x73u:
            a3 += 4;
            v15 = *(char **)(a3 - 4);
            if ( v15 == nullptr )
              v15 = aNull;
            if ( v8 < 0 )
            {
              v16 = strlen(v15);
              goto LABEL_56;
            }
            v19 = memchr((unsigned __int8 *)v15, 0, v8);
            v16 = v19 - (unsigned __int8 *)v15;
            if ( v19 == nullptr || (v9 = 0, v8 < v16) )
            {
              v16 = v8;
LABEL_56:
              v9 = 0;
            }
LABEL_82:
            v24 = v16 + v40;
            if ( v9 != 0 )
              ++v24;
            if ( (v7 & 0x40) != 0 )
              v24 += 2;
            v25 = v39;
            if ( v39 < v24 )
              v25 = v24;
            v26 = v9;
            if ( (v7 & 0x30) == 0 && v41 != 0 )
            {
              for ( i = v25; i < v41; v26 = v9 )
              {
                putchar(0x20u);
                ++i;
              }
            }
            v28 = v7 & 0x40;
            if ( v26 != 0 )
            {
              putchar(v26);
              v28 = v7 & 0x40;
            }
            v29 = v7 & 0x30;
            if ( v28 != 0 )
            {
              putchar(0x30u);
              putchar(*v5);
              v29 = v7 & 0x30;
            }
            if ( v29 == 32 )
            {
              for ( j = v25; j < v41; ++j )
                putchar(0x30u);
            }
            for ( k = v24; k < v39; ++k )
              putchar(0x30u);
            for ( m = v16 - 1; m >= 0; --m )
            {
              v33 = *v15++;
              putchar(v33);
            }
            while ( --v40 >= 0 )
              putchar(0x30u);
            if ( (v7 & 0x10) != 0 )
            {
              for ( n = v25; n < v41; ++n )
                putchar(0x20u);
            }
            v35 = v41;
            if ( v41 < v25 )
              v35 = v25;
            v38 += v35;
            break;
          case 0x75u:
LABEL_58:
            if ( (v7 & 1) != 0 || (v18 = 10, (v7 & 4) == 0) )
            {
              a3 += 4;
              v17 = *(_DWORD *)(a3 - 4);
              v18 = 10;
LABEL_70:
              v9 = 0;
            }
            else
            {
              a3 += 4;
              v17 = *(__int16 *)(a3 - 4);
              v9 = 0;
            }
LABEL_71:
            v39 = v8;
            if ( v8 >= 0 )
              LOBYTE(v7) = v7 & 0xDF;
            v15 = (char *)&v38;
            if ( v17 == 0 )
            {
              v21 = (_BYTE *)(v36 - (_BYTE *)&v38);
              if ( v39 == 0 )
                goto LABEL_81;
            }
            do
            {
              v22 = v17 % v18;
              v17 /= v18;
              v23 = v42[v22];
              *--v15 = v23;
            }
            while ( v17 != 0 );
            v42 = a0123456789abcd;
            if ( (v7 & 8) == 0 )
              goto LABEL_80;
            v21 = (_BYTE *)(v36 - v15);
            if ( v18 == 8 )
            {
              v21 = (_BYTE *)(v36 - v15);
              if ( v23 != 48 )
              {
                *--v15 = 48;
LABEL_80:
                v21 = (_BYTE *)(v36 - v15);
              }
            }
LABEL_81:
            v16 = (int)(v21 + 56);
            goto LABEL_82;
          case 0x78u:
LABEL_63:
            if ( (v7 & 1) != 0 || (v18 = 16, (v7 & 4) == 0) )
            {
              a3 += 4;
              v17 = *(_DWORD *)(a3 - 4);
              v18 = 16;
              v20 = v7 & 8;
            }
            else
            {
              a3 += 4;
              v17 = *(__int16 *)(a3 - 4);
              v20 = v7 & 8;
            }
            v9 = 0;
            if ( v20 == 0 || v17 == 0 )
              goto LABEL_71;
            LOBYTE(v7) = v7 | 0x40;
            goto LABEL_70;
          default:
            LOBYTE(v6) = *v5;
            ++v38;
            goto LABEL_114;
        }
        break;
      }
    }
    else
    {
LABEL_114:
      putchar(v6);
    }
LABEL_115:
    ++v5;
  }
LABEL_112:
  putchar_flash();
  return v38;
}

