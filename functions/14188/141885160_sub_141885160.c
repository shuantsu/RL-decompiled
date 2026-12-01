/* sub_141885160 @ 0x141885160
 * 379 bytes, 4 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188517d sub_1417bd820
 *   0x1418851c7 sub_1417bd820
 *   0x1418851fb sub_1417bd820
 *   0x141885233 sub_1417bd820
 *   0x14188524c sub_1417bd820
 *   0x141885290 sub_1417bd820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141885160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141885160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    uint8_t _pad_0x348[84];
    uint8_t f0x39c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_0) == 925, "");

struct s_141885160_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_1) == 24, "");

struct s_141885160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_32) == 32, "");

struct s_141885160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_33) == 48, "");

struct s_141885160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_34) == 48, "");

struct s_141885160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_35) == 48, "");

struct s_141885160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_36) == 32, "");

struct s_141885160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885160_37) == 48, "");

// 0x141885160 sub_141885160 (379 bytes)
// likely: the result (heuristic)
float sub_141885160(struct s_141885160_0 *a1, struct s_141885160_1 *a2)
{
    struct s_141885160_35 *v1;
    struct s_141885160_36 *v2;
    float v3, v4, v5, v6, v9, v10, v12, v13, v14, v16, v17;
    struct s_141885160_37 *v7;
    uint32_t v8;
    struct s_141885160_32 *v11;
    struct s_141885160_33 *v15;
    struct s_141885160_34 *v18;

    if ((a1->f0x39c_8 & 0x20) == 0) {
        v1 = (struct s_141885160_35 *)sub_1417bd820(a1);
        a2->f0x0_32 = v1->f0x24_32;
        a2->f0x4_32 = v1->f0x28_32;
        a2->f0x8_32 = v1->f0x2c_32;
        v2 = (struct s_141885160_36 *)sub_1417bd820(a1);
        a2->f0xc_32 = v2->f0x4_32;
        a2->f0x10_32 = v2->f0x10_32;
        a2->f0x14_32 = v2->f0x1c_32;
        v3 = a1->f0x344_f32 + a1->f0x340_f32;
        v4 = v3 * a2->f0xc_f32;
        v5 = v3 * a2->f0x10_f32;
        v6 = v3 * a2->f0x14_f32;
        v7 = (struct s_141885160_37 *)sub_1417bd820(a1);
        v8 = as_u32(v7->f0x2c_f32 - v6);
        v9 = v7->f0x28_f32 - v5;
        v10 = v7->f0x24_f32 - v4;
    } else {
        v11 = (struct s_141885160_32 *)sub_1417bd820(a1);
        a2->f0xc_32 = v11->f0x4_32;
        a2->f0x10_32 = v11->f0x10_32;
        a2->f0x14_32 = v11->f0x1c_32;
        v12 = a1->f0x344_f32;
        v13 = v12 * a2->f0x10_f32;
        v14 = v12 * a2->f0x14_f32;
        a2->f0xc_f32 = v12 * a2->f0xc_f32;
        a2->f0x10_f32 = v13;
        a2->f0x14_f32 = v14;
        v15 = (struct s_141885160_33 *)sub_1417bd820(a1);
        v16 = a2->f0x10_f32 + v15->f0x28_f32;
        v17 = a2->f0x14_f32 + v15->f0x2c_f32;
        a2->f0x0_f32 = a2->f0xc_f32 + v15->f0x24_f32;
        a2->f0x4_f32 = v16;
        a2->f0x8_f32 = v17;
        v18 = (struct s_141885160_34 *)sub_1417bd820(a1);
        v8 = as_u32(v18->f0x2c_f32 - a2->f0x14_f32);
        v9 = v18->f0x28_f32 - a2->f0x10_f32;
        v10 = v18->f0x24_f32 - a2->f0xc_f32;
    }
    a2->f0x14_32 = v8;
    a2->f0x10_f32 = v9;
    a2->f0xc_f32 = v10;
    return as_f32(v8);
}
