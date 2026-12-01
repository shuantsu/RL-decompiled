/* class_141f1bf18::class_141f1bf18 @ 0x1410168f0
 * name: class_141f1bf18::class_141f1bf18 (vtable); C name class_141f1bf18__ctor
 * 415 bytes, 8 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410169ed sub_141015770
 *   0x141016a3a sub_14100a840
 *   0x141016a5d sub_14100b6a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bf18 g_141f1bf18 stored
 * constructor candidate of class_141f1bf18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1bf18__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32, f0x20_8, f0x28_8, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x48_64, f0x50_64, f0x58_16, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (31 in all) */

struct s_1410168f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410168f0_32) == 84, "");

struct s_1410168f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410168f0_33) == 14, "");

// 0x1410168f0 class_141f1bf18__ctor (415 bytes)
// likely: the result (heuristic)
struct class_141f1bf18 *class_141f1bf18__ctor(struct class_141f1bf18 *this, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1410168f0_32 *v1, *v6;
    uint128_t v2, v3, v4, v5;
    void *v7;
    struct s_1410168f0_33 *v8;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->f0x20_8 = 255;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_16 = 0;
    this->f0x28_8 = 255;
    this->f0x68_64 = a2;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->vt = (void *)&g_141f1bf18;
    v1 = (struct s_1410168f0_32 *)this->f0x68_64;
    this->f0x60_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb4_64 = 0x7fffffff;
    this->f0xbc_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xc4_32 = a3;
    this->f0xdc_16 = 0;
    this->f0xde_8 = 1;
    v1->f0x14_32 = v1->f0x14_32 + 1;
    v2 = *(uint128_u *)(a4 + 16);
    local_38 = *(uint128_u *)a4;
    v3 = *(uint128_u *)(a4 + 32);
    local_28 = v2;
    local_18 = v3;
    sub_141015770((void *)this + 196, &local_38);
    if (this->f0x40_32 == 0) {
        v4 = local_28;
        *(uint128_u *)&this->f0x8_64 = local_38;
        v5 = local_18;
        *(uint128_u *)&this->f0x18_32 = v4;
        *(uint128_u *)&this->f0x28_8 = v5;
    }
    v6 = (struct s_1410168f0_32 *)this->f0x68_64;
    v7 = (void *)v6->f0x48_64;
    if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)v6->f0x50_32 << 3)) {
        return this;
    }
    do {
        if ((uint32_t)sub_14100a840((void *)this + 144, *(uint64_u *)v7) == 1) {
            v8 = *(ptr_u *)v7;
            *(uint32_u *)shadow_0 = v8->f0x0_32;
            *(uint8_t *)&shadow_0[4] = v8->f0xd_8;
            sub_14100b6a0(this, *(uint64_u *)shadow_0);
        }
        v7 = v7 + 8;
    } while ((uint64_t)v7 != v6->f0x48_64 + ((uint64_t)v6->f0x50_32 << 3));
    return this;
}
