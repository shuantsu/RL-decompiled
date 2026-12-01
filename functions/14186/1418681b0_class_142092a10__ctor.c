/* class_142092a10::class_142092a10 @ 0x1418681b0
 * name: class_142092a10::class_142092a10 (vtable); C name class_142092a10__ctor
 * 648 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffbd0, unwind sub_1419ffbdc, unwind sub_1419ffbec
 * calls:
 *   0x1418681f1 class_1420922e0::class_1420922e0
 *   0x1418682ed sub_1417d9c60
 *   0x1418683f6 sub_14186c0b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142092868 g_142092868 stored
 *   0x142092a10 g_142092a10 stored
 *   0x142092bb8 g_142092bb8 stored
 *   0x142092c28 g_142092c28 stored
 *   0x142093000 g_142093000 stored
 * constructor candidate of class_142092a10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142092a10__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x11c_64, f0x124_64, f0x12c_64, f0x134_32, f0x154_32, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, … (66 in all) */

struct s_1418681b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418681b0_2) == 152, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1418681b0 class_142092a10__ctor (648 bytes)
// likely: the result (heuristic)
struct class_142092a10 *class_142092a10__ctor(struct class_142092a10 *this, struct class_14207d4d0 *a2, struct s_1418681b0_2 *a3)
{
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142092868;
    class_1420922e0__ctor((struct class_1420922e0 *)&this->f0x8_64, a2, 0, a3->f0x90_64);
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->vt = (void *)&g_142092a10;
    this->f0x8_64 = (uint64_t)&g_142092bb8;
    this->f0x88_64 = (uint64_t)&g_142092c28;
    this->f0xf8_64 = (uint64_t)&g_142093000;
    this->f0x11c_64 = 0;
    this->f0x124_64 = 0;
    this->f0x12c_64 = 0;
    this->f0x134_32 = 0x3f800000;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0x3f800000;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x18c_64 = 0x3f800000;
    this->f0x194_64 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_32 = 0;
    this->f0x1a8_32 = 0x3f800000;
    this->f0x24c_64 = 0;
    this->f0x254_64 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_32 = 0x3f800000;
    this->f0x154_32 = 0;
    this->f0x308_32 = (uint32_t)sub_1417d9c60((void *)a2 + 1384);
    this->f0x1ac_32 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x290_32 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    this->f0x20c_64 = 0;
    this->f0x218_64 = 0;
    this->f0x214_32 = 0;
    this->f0x224_64 = 0;
    this->f0x220_32 = 0;
    this->f0x288_32 = 0;
    this->f0x278_64 = 0;
    this->f0x1b0_64 = (uint64_t)a2;
    this->f0x1f0_32 = 0;
    this->f0x2dc_64 = 0;
    this->f0x2d4_64 = 0x7f7fffff;
    this->f0x2e8_64 = 0;
    this->f0x2e4_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x208_32 = 0xffffffff;
    this->f0x310_64 = 0;
    this->f0x30c_32 = 0;
    this->f0x31c_64 = 0;
    this->f0x318_32 = 0;
    sub_14186c0b0(this, 0);
    this->f0x2c8_32 = 0;
    this->f0x2cc_32 = 0xffffffff;
    this->f0x2d0_8 = 0;
    this->f0x300_64 = a3->f0x90_64;
    return this;
}
