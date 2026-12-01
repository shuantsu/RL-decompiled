/* class_141e163b8::class_141e163b8 @ 0x140d14d20
 * name: class_141e163b8::class_141e163b8 (vtable); C name class_141e163b8__ctor
 * 1056 bytes, 1 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f20f0, unwind sub_1419f2110, unwind sub_1419f2130, unwind sub_1419f2150, unwind sub_1419f2170, unwind sub_1419f2190, unwind sub_1419f21b0, unwind sub_1419f21d0 (+48)
 * calls:
 *   0x140d14d29 class_141d8a4a8::class_141d8a4a8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e163b8 g_141e163b8 stored
 *   0x141e166d8 g_141e166d8 stored
 * constructor candidate of class_141e163b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e163b8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x488_64, f0x6b0_64, f0x7c8_32, f0x7d0_64, f0x9c8_32, f0x9d0_64, f0x9e8_32, f0x9f0_64, f0xa08_32, f0xa10_64, f0xa28_32, f0xa30_64, f0xa48_32, f0xa50_64, f0xa68_32, … (147 in all) */

// 0x140d14d20 class_141e163b8__ctor (1056 bytes)
// likely: the result (heuristic)
struct class_141e163b8 *class_141e163b8__ctor(struct class_141e163b8 *this)
{
    class_141d8a4a8__ctor((struct class_141d8a4a8 *)this);
    this->vt = (void *)&g_141e163b8;
    this->f0x60_64 = (uint64_t)&g_141e166d8;
    *(uint128_u *)((void *)this + 1096) = 0;
    *(uint128_u *)((void *)this + 1112) = 0;
    *(uint128_u *)((void *)this + 1128) = 0;
    *(uint128_u *)((void *)this + 1144) = 0;
    this->f0x488_64 = 0;
    *(uint128_u *)((void *)this + 1648) = 0;
    *(uint128_u *)((void *)this + 1664) = 0;
    *(uint128_u *)((void *)this + 1680) = 0;
    *(uint128_u *)((void *)this + 1696) = 0;
    this->f0x6b0_64 = 0;
    this->f0x7c8_32 = 0;
    this->f0x7d0_64 = 0;
    this->f0x9c8_32 = 0;
    this->f0x9d0_64 = 0;
    this->f0x9e8_32 = 0;
    this->f0x9f0_64 = 0;
    this->f0xa08_32 = 0;
    this->f0xa10_64 = 0;
    this->f0xa28_32 = 0;
    this->f0xa30_64 = 0;
    this->f0xa48_32 = 0;
    this->f0xa50_64 = 0;
    this->f0xa68_32 = 0;
    this->f0xa70_64 = 0;
    this->f0xa88_32 = 0;
    this->f0xa90_64 = 0;
    this->f0xaa8_32 = 0;
    this->f0xab0_64 = 0;
    this->f0xac8_32 = 0;
    this->f0xad0_64 = 0;
    this->f0xae8_32 = 0;
    this->f0xaf0_64 = 0;
    this->f0xb08_32 = 0;
    this->f0xb10_64 = 0;
    this->f0xb28_32 = 0;
    this->f0xb30_64 = 0;
    this->f0xb48_32 = 0;
    this->f0xb50_64 = 0;
    this->f0xb68_32 = 0;
    this->f0xb70_64 = 0;
    this->f0xb88_32 = 0;
    this->f0xb90_64 = 0;
    this->f0xba8_32 = 0;
    this->f0xbb0_64 = 0;
    this->f0xbc8_32 = 0;
    this->f0xbd0_64 = 0;
    this->f0xbe8_32 = 0;
    this->f0xbf0_64 = 0;
    this->f0xc08_32 = 0;
    this->f0xc10_64 = 0;
    this->f0xc28_32 = 0;
    this->f0xc30_64 = 0;
    this->f0xc48_32 = 0;
    this->f0xc50_64 = 0;
    this->f0xc68_32 = 0;
    this->f0xc70_64 = 0;
    this->f0xc88_32 = 0;
    this->f0xc90_64 = 0;
    this->f0xca8_32 = 0;
    this->f0xcb0_64 = 0;
    this->f0xcc8_32 = 0;
    this->f0xcd0_64 = 0;
    this->f0xce8_32 = 0;
    this->f0xcf0_64 = 0;
    this->f0xd08_32 = 0;
    this->f0xd10_64 = 0;
    this->f0xd28_32 = 0;
    this->f0xd30_64 = 0;
    this->f0xd48_32 = 0;
    this->f0xd50_64 = 0;
    this->f0xd68_32 = 0;
    this->f0xd70_64 = 0;
    this->f0xd88_32 = 0;
    this->f0xd90_64 = 0;
    this->f0xda8_32 = 0;
    this->f0xdb0_64 = 0;
    this->f0xdc8_32 = 0;
    this->f0xdd0_64 = 0;
    this->f0xde8_32 = 0;
    this->f0xdf0_64 = 0;
    this->f0xe08_32 = 0;
    this->f0xe10_64 = 0;
    this->f0xe28_32 = 0;
    this->f0xe30_64 = 0;
    this->f0xe48_32 = 0;
    this->f0xe50_64 = 0;
    this->f0xe68_32 = 0;
    this->f0xe70_64 = 0;
    this->f0xe88_32 = 0;
    this->f0xe90_64 = 0;
    this->f0xea8_32 = 0;
    this->f0xeb0_64 = 0;
    this->f0xec8_32 = 0;
    this->f0xed0_64 = 0;
    this->f0xee8_32 = 0;
    this->f0xef0_64 = 0;
    this->f0xf08_32 = 0;
    this->f0xf10_64 = 0;
    this->f0xf28_32 = 0;
    this->f0xf30_64 = 0;
    this->f0xf48_32 = 0;
    this->f0xf50_64 = 0;
    this->f0xf68_32 = 0;
    this->f0xf70_64 = 0;
    this->f0xf88_32 = 0;
    this->f0xf90_64 = 0;
    this->f0xfa8_32 = 0;
    this->f0xfb0_64 = 0;
    this->f0xfc8_32 = 0;
    this->f0xfd0_64 = 0;
    this->f0xfe8_32 = 0;
    this->f0xff0_64 = 0;
    this->f0x1008_32 = 0;
    this->f0x1010_64 = 0;
    this->f0x1028_32 = 0;
    this->f0x1030_64 = 0;
    this->f0x1048_32 = 0;
    this->f0x1050_64 = 0;
    this->f0x1068_32 = 0;
    this->f0x1070_64 = 0;
    this->f0x1088_32 = 0;
    this->f0x1090_64 = 0;
    this->f0x10a8_32 = 0;
    this->f0x10b0_64 = 0;
    this->f0x10c8_32 = 0;
    this->f0x10d0_64 = 0;
    this->f0x10e8_32 = 0;
    this->f0x10f0_64 = 0;
    this->f0x1108_32 = 0;
    this->f0x1110_64 = 0;
    this->f0x1128_32 = 0;
    this->f0x1130_64 = 0;
    this->f0x1148_32 = 0;
    this->f0x1150_64 = 0;
    this->f0x1168_32 = 0;
    this->f0x1170_64 = 0;
    this->f0x1188_32 = 0;
    this->f0x1190_64 = 0;
    this->f0x11a8_32 = 0;
    this->f0x11b0_64 = 0;
    this->f0x11c8_32 = 0;
    this->f0x11d0_64 = 0;
    this->f0x11e8_32 = 0;
    this->f0x11f0_64 = 0;
    this->f0x1208_32 = 0;
    this->f0x1210_64 = 0;
    this->f0x1228_32 = 0;
    this->f0x1230_64 = 0;
    this->f0x1248_32 = 0;
    this->f0x1250_64 = 0;
    this->f0x1268_32 = 0;
    this->f0x1270_64 = 0;
    this->f0x1288_32 = 0;
    this->f0x1290_64 = 0;
    return this;
}
