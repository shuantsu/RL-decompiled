/* class_141f41b20::vf5 @ 0x141113640
 * name: class_141f41b20::vf5 (vtable); C name class_141f41b20__vf5
 * 285 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411136bd sub_14110e550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41b20 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f41b20 vtable_141f41b20 [code]
 * interface:
 *   signature: i32@rax class_141f41b20__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141113640_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[112];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113640_1) == 212, "");

struct class_141f41b20; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x20_8, f0x24_8, f0x24_16, f0x64_32, f0x68_8, f0x68_16, f0xd8_32, f0xdc_32 */

// 0x141113640 class_141f41b20__vf5 (285 bytes)
// likely: the result (heuristic)
int32_t class_141f41b20__vf5(struct class_141f41b20 *this, struct s_141113640_1 *a2)
{
    uint32_t v1, v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint8_t local_98[128];

    this->f0x8_32 = a2->f0x0_32;
    this->f0x10_32 = a2->f0x4_32;
    this->f0xc_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_32 = a2->f0x10_32;
    this->f0x20_8 = a2->f0x14_32 != 0;
    v1 = a2->f0x58_32;
    v2 = *(uint128_u *)((void *)a2 + 40);
    v3 = *(uint128_u *)((void *)a2 + 56);
    v4 = *(uint128_u *)((void *)a2 + 72);
    *(uint128_u *)&this->f0x24_8 = *(uint128_u *)((void *)a2 + 24);
    *(uint128_u *)((void *)this + 52) = v2;
    *(uint128_u *)((void *)this + 68) = v3;
    *(uint128_u *)((void *)this + 84) = v4;
    this->f0x64_32 = v1;
    sub_14110e550(local_98);
    v5 = a2->f0xcc_32;
    v6 = *(uint128_u *)((void *)a2 + 108);
    v7 = *(uint128_u *)((void *)a2 + 124);
    v8 = *(uint128_u *)((void *)a2 + 140);
    v9 = *(uint128_u *)((void *)a2 + 156);
    v10 = *(uint128_u *)((void *)a2 + 172);
    v11 = *(uint128_u *)((void *)a2 + 188);
    *(uint128_u *)&this->f0x68_8 = *(uint128_u *)((void *)a2 + 92);
    *(uint128_u *)((void *)this + 120) = v6;
    *(uint128_u *)((void *)this + 136) = v7;
    *(uint128_u *)((void *)this + 152) = v8;
    *(uint128_u *)((void *)this + 168) = v9;
    *(uint128_u *)((void *)this + 184) = v10;
    *(uint128_u *)((void *)this + 200) = v11;
    this->f0xd8_32 = v5;
    this->f0xdc_32 = a2->f0xd0_32;
    if ((this->f0x24_8 & 1) == 0) {
        this->f0x24_16 = 1;
    }
    if ((this->f0x68_8 & 1) == 0) {
        this->f0x68_16 = 1;
    }
    return 1;
}
