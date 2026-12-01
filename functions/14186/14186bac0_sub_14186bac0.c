/* sub_14186bac0 @ 0x14186bac0
 * 276 bytes, 12 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14186bac0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186bac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[48];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[76];
    uint64_t f0x1b0_64; /* struct s_14186bac0_32 * */
    uint8_t _pad_0x1b8[312];
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bac0_0) == 756, "");

struct s_14186bac0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bac0_1) == 24, "");

struct s_14186bac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bac0_32) == 1380, "");

// 0x14186bac0 sub_14186bac0 (276 bytes)
// likely: the result (heuristic)
int32_t sub_14186bac0(struct s_14186bac0_0 *a1, struct s_14186bac0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x2f0_f32;
    if (!f32_lessgreater(v1, 0.0f) || ((uint8_t)(*(uint32_u *)(a1->f0x1b0_64 + 1376) >> 7) & 1) == 0) {
        return 0;
    }
    v2 = a1->f0x158_f32;
    v3 = a1->f0x11c_f32;
    if (!(v3 > v2)) {
        a2->f0x0_f32 = v3 - v1;
        a2->f0xc_f32 = v2 + a1->f0x2f0_f32;
    } else {
        a2->f0x0_f32 = v2 - v1;
        a2->f0xc_f32 = v3 + a1->f0x2f0_f32;
    }
    v4 = a1->f0x15c_f32;
    v5 = a1->f0x120_f32;
    if (!(v5 > v4)) {
        a2->f0x4_f32 = v5 - a1->f0x2f0_f32;
        a2->f0x10_f32 = v4 + a1->f0x2f0_f32;
    } else {
        a2->f0x4_f32 = v4 - a1->f0x2f0_f32;
        a2->f0x10_f32 = v5 + a1->f0x2f0_f32;
    }
    v6 = a1->f0x160_f32;
    v7 = a1->f0x124_f32;
    if (!(v7 > v6)) {
        a2->f0x8_f32 = v7 - a1->f0x2f0_f32;
        a2->f0x14_f32 = v6 + a1->f0x2f0_f32;
        return 1;
    }
    a2->f0x8_f32 = v6 - a1->f0x2f0_f32;
    a2->f0x14_f32 = v7 + a1->f0x2f0_f32;
    return 1;
}
