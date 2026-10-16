// _get_card_event
int get_card_event()
{
  int v0; // $s0

  do
    v0 = dword_800988B0 + 2 * dword_800988B4 + 4 * dword_800988B8 + 8 * dword_800988BC;
  while ( v0 == 0 );
  TestEvent();
  TestEvent();
  TestEvent();
  TestEvent();
  dword_800988BC = 0;
  dword_800988B8 = 0;
  dword_800988B4 = 0;
  dword_800988B0 = 0;
  return v0 >> 1;
}

