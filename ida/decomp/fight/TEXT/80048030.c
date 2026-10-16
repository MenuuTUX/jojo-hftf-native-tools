// _get_card_event_x
int get_card_event_x()
{
  int v0; // $s0

  do
    v0 = dword_800988C0 + 2 * dword_800988C4 + 4 * dword_800988C8 + 8 * dword_800988CC;
  while ( v0 == 0 );
  TestEvent();
  TestEvent();
  TestEvent();
  TestEvent();
  dword_800988CC = 0;
  dword_800988C8 = 0;
  dword_800988C4 = 0;
  dword_800988C0 = 0;
  return v0 >> 1;
}

