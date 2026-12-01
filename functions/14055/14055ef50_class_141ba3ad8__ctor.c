/* class_141ba3ad8::class_141ba3ad8 @ 0x14055ef50
 * name: class_141ba3ad8::class_141ba3ad8 (vtable); C name class_141ba3ad8__ctor
 * 276 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c52d0, unwind sub_1419c52e0, unwind sub_1419c52f0, unwind sub_1419c5300, unwind sub_1419c5310, unwind sub_1419c5320, unwind sub_1419c5330, unwind sub_1419c5340 (+1)
 * calls:
 *   0x14055ef99 sub_14055f4c0
 *   0x14055f014 sub_1403e2db0
 *   0x14055f032 sub_14057a170
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3ad8 g_141ba3ad8 stored
 *   0x141ba3b40 g_141ba3b40 stored
 *   0x1424f76d8 g_1424f76d8 read 16
 *   0x1424f76e8 g_1424f76e8 read 4
 * constructor candidate of class_141ba3ad8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba3ad8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x50_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xa0_64, f0xa8_64, f0xc0_64, f0xc8_64, … (24 in all) */

struct s_14055ef50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14055f4c0_1 * */
    uint64_t f0x18_64; /* struct s_14055f4c0_2 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ef50_1) == 36, "");

struct s_14055f4c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14055f4c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x14055ef50 class_141ba3ad8__ctor (276 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *class_141ba3ad8__ctor(struct class_141ba3ad8 *this, struct s_14055ef50_1 *a2)
{
    void *v1;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141ba3ad8;
    this->f0x28_64 = (uint64_t)&g_141ba3b40;
    sub_14055f4c0((void *)this + 48, a2->f0x10_64, a2->f0x18_64);
    this->f0x50_32 = a2->f0x8_32;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = a2->f0x0_64;
    shadow_1 = (uint64_t)&this->f0xa0_64;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0x104_32 = 0;
    this->f0x108_32 = 0xffffffff;
    this->f0x10c_32 = a2->f0x20_32;
    this->f0x110_32 = 0;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)sub_1403e2db0(local_28);
    v1 = (void *)this->f0x88_64;
    if (v1 != NULL) {
        sub_14057a170(v1, this);
        *(uint128_u *)((void *)this + 240) = *(uint128_u *)&g_1424f76d8;
        this->f0x100_32 = *(uint32_u *)&g_1424f76e8;
    }
    return this;
}
