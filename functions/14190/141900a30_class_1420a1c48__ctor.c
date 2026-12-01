/* class_1420a1c48::class_1420a1c48 @ 0x141900a30
 * name: class_1420a1c48::class_1420a1c48 (vtable); C name class_1420a1c48__ctor
 * 311 bytes, 3 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141900b51 class_1420a1c48::vf16
 *   0x141900b59 sub_141902240
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1c48 g_1420a1c48 stored
 * constructor candidate of class_1420a1c48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a1c48__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x78_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, … (29 in all) */

struct s_141900a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_141900a30_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900a30_1) == 112, "");

struct s_141900a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900a30_32) == 24, "");

// 0x141900a30 class_1420a1c48__ctor (311 bytes)
// likely: the result (heuristic)
struct class_1420a1c48 *class_1420a1c48__ctor(struct class_1420a1c48 *this, struct s_141900a30_1 *a2, uint64_t a3)
{
    struct s_141900a30_32 *v1;
    uint64_t v2;

    this->f0x8_64 = a3;
    this->vt = (void *)&g_1420a1c48;
    this->f0x10_32 = a2->f0x60_32;
    this->f0x14_32 = a2->f0x4c_32;
    this->f0x18_32 = a2->f0x50_32;
    this->f0x1c_32 = a2->f0x54_32;
    this->f0x20_32 = a2->f0x58_32;
    this->f0x78_64 = 0;
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)a2 + 16);
    this->f0xa0_32 = a2->f0x20_32;
    this->f0xa4_32 = a2->f0x24_32;
    this->f0xa8_32 = a2->f0x28_32;
    this->f0xac_32 = a2->f0x2c_32;
    this->f0xb0_32 = a2->f0x44_32;
    this->f0xb4_32 = a2->f0x48_32;
    this->f0xb8_32 = a2->f0x6c_32;
    this->f0xbc_32 = a2->f0x40_32;
    this->f0xc0_32 = a2->f0x38_32;
    this->f0xc4_32 = a2->f0x64_32;
    this->f0xc8_32 = a2->f0x5c_32;
    this->f0xcc_32 = a2->f0x68_32;
    this->f0xd0_32 = a2->f0x3c_32;
    this->f0xde_8 = 0;
    this->f0x108_64 = 0;
    this->f0x100_64 = 0x3f800000;
    this->f0xe0_64 = 0x3f800000;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0x3f800000;
    this->f0xf8_64 = 0;
    this->f0x110_8 = 0;
    this->f0x138_64 = 0;
    v1 = (struct s_141900a30_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    class_1420a1c48__vf16(this, v2);
    sub_141902240(this);
    return this;
}
