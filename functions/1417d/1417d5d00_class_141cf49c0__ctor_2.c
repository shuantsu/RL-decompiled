/* class_141cf49c0::class_141cf49c0 (2) @ 0x1417d5d00
 * name: class_141cf49c0::class_141cf49c0 (2) (vtable); C name class_141cf49c0__ctor_2
 * 691 bytes, 1 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d5d10 class_141cf49a8::class_141cf49a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cf49c0 g_141cf49c0 stored
 * constructor candidate of class_141cf49c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cf49c0__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d5d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5d00_1) == 416, "");

struct class_141cf49c0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, … (48 in all) */

// 0x1417d5d00 class_141cf49c0__ctor_2 (691 bytes)
// likely: the result (heuristic)
struct class_141cf49c0 *class_141cf49c0__ctor_2(struct class_141cf49c0 *this, struct s_1417d5d00_1 *a2)
{
    class_141cf49a8__ctor_2((struct class_141cf49a8 *)this, a2);
    this->vt = (void *)&g_141cf49c0;
    this->f0x90_32 = a2->f0x90_32;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_32 = a2->f0x9c_32;
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa4_32 = a2->f0xa4_32;
    *(uint128_u *)((void *)this + 168) = *(uint128_u *)((void *)a2 + 168);
    *(uint128_u *)((void *)this + 184) = *(uint128_u *)((void *)a2 + 184);
    *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)a2 + 200);
    *(uint128_u *)((void *)this + 216) = *(uint128_u *)((void *)a2 + 216);
    *(uint128_u *)((void *)this + 232) = *(uint128_u *)((void *)a2 + 232);
    this->f0xf8_32 = a2->f0xf8_32;
    this->f0xfc_32 = a2->f0xfc_32;
    this->f0x100_32 = a2->f0x100_32;
    this->f0x104_32 = a2->f0x104_32;
    this->f0x108_32 = a2->f0x108_32;
    this->f0x10c_32 = a2->f0x10c_32;
    this->f0x110_32 = a2->f0x110_32;
    this->f0x114_32 = a2->f0x114_32;
    this->f0x118_32 = a2->f0x118_32;
    this->f0x11c_32 = a2->f0x11c_32;
    this->f0x120_32 = a2->f0x120_32;
    this->f0x124_32 = a2->f0x124_32;
    this->f0x128_32 = a2->f0x128_32;
    this->f0x12c_32 = a2->f0x12c_32;
    this->f0x130_32 = a2->f0x130_32;
    this->f0x134_32 = a2->f0x134_32;
    this->f0x138_32 = a2->f0x138_32;
    this->f0x13c_32 = a2->f0x13c_32;
    this->f0x140_32 = a2->f0x140_32;
    this->f0x144_32 = a2->f0x144_32;
    this->f0x148_32 = a2->f0x148_32;
    this->f0x14c_32 = a2->f0x14c_32;
    this->f0x150_32 = a2->f0x150_32;
    this->f0x154_32 = a2->f0x154_32;
    this->f0x158_32 = a2->f0x158_32;
    this->f0x15c_32 = a2->f0x15c_32;
    this->f0x160_32 = a2->f0x160_32;
    this->f0x164_32 = a2->f0x164_32;
    this->f0x168_32 = a2->f0x168_32;
    this->f0x16c_32 = a2->f0x16c_32;
    this->f0x170_32 = a2->f0x170_32;
    this->f0x174_32 = a2->f0x174_32;
    this->f0x178_32 = a2->f0x178_32;
    this->f0x17c_32 = a2->f0x17c_32;
    this->f0x180_32 = a2->f0x180_32;
    this->f0x184_32 = a2->f0x184_32;
    this->f0x188_32 = a2->f0x188_32;
    this->f0x18c_32 = a2->f0x18c_32;
    this->f0x190_32 = a2->f0x190_32;
    this->f0x194_32 = a2->f0x194_32;
    this->f0x198_32 = a2->f0x198_32;
    this->f0x19c_32 = a2->f0x19c_32;
    return this;
}
