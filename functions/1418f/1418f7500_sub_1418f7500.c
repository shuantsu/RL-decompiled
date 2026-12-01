/* sub_1418f7500 @ 0x1418f7500
 * 616 bytes, 44 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f756d sub_1417bd820
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255abb4 g_14255abb4 read 4
 *   0x14255abb8 g_14255abb8 read 4
 * interface:
 *   signature: i32@rax sub_1418f7500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f7500_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7500_2) == 40, "");

struct s_1418f7500_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7500_3) == 28, "");

struct s_1418f7500_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7500_1) == 40, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f7500_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7500_32) == 36, "");

// 0x1418f7500 sub_1418f7500 (616 bytes)
// likely: the result (heuristic)
int32_t sub_1418f7500(struct s_1417bd820_0 *a1, struct s_1418f7500_1 *a2, struct s_1418f7500_2 *a3, struct s_1418f7500_3 *a4)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    struct s_1418f7500_32 *v3;
    int32_t v11, v13;
    bool v14;

    if ((a3->f0x20_8 & 1) == 0) {
        v1 = a3->f0x0_f32;
        v2 = a3->f0x4_f32;
    } else {
        v1 = (a3->f0xc_f32 + a3->f0x0_f32) * 0.5f;
        v2 = (a3->f0x10_f32 + a3->f0x4_f32) * 0.5f;
    }
    v3 = (struct s_1418f7500_32 *)sub_1417bd820(a1);
    v4 = a2->f0x18_f32;
    v5 = a2->f0x14_f32;
    v6 = a2->f0x1c_f32;
    v7 = v6 * v3->f0x20_f32;
    v8 = v4 * v3->f0x4_f32 + v5 * v3->f0x0_f32;
    v9 = v6 * v3->f0x8_f32;
    v10 = v5 * v3->f0x18_f32 + v4 * v3->f0x1c_f32;
    a4->f0x14_f32 = v5 * v3->f0xc_f32 + v4 * v3->f0x10_f32 + v6 * v3->f0x14_f32;
    a4->f0x10_f32 = v8 + v9;
    a4->f0x18_f32 = v10 + v7;
    v11 = a2->f0x24_32;
    v12 = a2->f0x0_f32;
    v13 = v11 < (int32_t)a3->f0x24_32 ? a3->f0x24_32 : (uint32_t)v11;
    v14 = v13 == 0;
    if (v14) {
        v15 = (v12 + v1) * 0.5f;
    } else if (v13 == 1) {
        v15 = f32_min_x86(v12, v1);
    } else if (v13 == 2) {
        v15 = v12 * v1;
    } else {
        v15 = f32_max_x86(v12, v1);
    }
    a4->f0x8_f32 = *(float_u *)&g_14255abb4 * v15;
    v16 = a2->f0xc_f32;
    if (v14) {
        v17 = (v16 + v1) * 0.5f;
    } else if (v13 == 1) {
        v17 = f32_min_x86(v16, v1);
    } else if (v13 == 2) {
        v17 = v16 * v1;
    } else {
        v17 = f32_max_x86(v16, v1);
    }
    v18 = a4->f0x8_f32;
    a4->f0xc_f32 = *(float_u *)&g_14255abb4 * v17;
    if (0.0f > v18) {
        a4->f0x8_32 = 0;
    }
    if (!(1.0f >= a4->f0xc_f32)) {
        a4->f0xc_32 = 0x3f800000;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    v19 = a2->f0x4_f32;
    if (v14) {
        v20 = (v19 + v2) * 0.5f;
    } else if (v13 == 1) {
        v20 = f32_min_x86(v19, v2);
    } else if (v13 == 2) {
        v20 = v19 * v2;
    } else {
        v20 = f32_max_x86(v19, v2);
    }
    a4->f0x0_f32 = *(float_u *)&g_14255abb8 * v20;
    v21 = a2->f0x10_f32;
    if (v14) {
        v22 = (v21 + v2) * 0.5f;
    } else if (v13 == 1) {
        v22 = f32_min_x86(v21, v2);
    } else if (v13 == 2) {
        v22 = v21 * v2;
    } else {
        v22 = f32_max_x86(v21, v2);
    }
    v23 = a4->f0x8_f32;
    v24 = a4->f0x0_f32;
    a4->f0x4_f32 = *(float_u *)&g_14255abb8 * v22;
    if (v23 > v24) {
        a4->f0x0_f32 = v23;
    }
    v25 = a4->f0xc_f32;
    if (v25 > a4->f0x4_f32) {
        a4->f0x4_f32 = v25;
    }
    return 0;
}
