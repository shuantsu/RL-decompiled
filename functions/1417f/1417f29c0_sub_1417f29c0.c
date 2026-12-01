/* sub_1417f29c0 @ 0x1417f29c0
 * 729 bytes, 3 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417f29c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f29c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1417f29c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f29c0_1) == 96, "");

struct s_1417f29c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f29c0_0) == 60, "");

// 0x1417f29c0 sub_1417f29c0 (729 bytes)
// likely: the result (heuristic)
int8_t sub_1417f29c0(struct s_1417f29c0_0 *a1, struct s_1417f29c0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    if (a2 != NULL) {
        v1 = a1->f0xc_f32;
        v2 = a1->f0x10_f32;
        v3 = a1->f0x24_f32 * v1;
        v4 = a1->f0x30_f32 * v1;
        v5 = a1->f0x18_f32 * v1;
        v6 = a1->f0x14_f32;
        v7 = a1->f0x0_f32 - v5;
        v8 = a1->f0x20_f32 * v6;
        v9 = a1->f0x2c_f32 * v6;
        v10 = a1->f0x38_f32 * v6;
        v11 = a1->f0x8_f32 - v4;
        v12 = a1->f0x1c_f32 * v2;
        v13 = a1->f0x28_f32 * v2;
        v14 = a1->f0x34_f32 * v2;
        v15 = a1->f0x4_f32;
        a2->f0x54_f32 = v7;
        a2->f0x5c_f32 = v11;
        a2->f0x58_f32 = v15 - v3;
        a2->f0x30_f32 = v7;
        a2->f0x34_32 = a2->f0x58_32;
        a2->f0x38_32 = a2->f0x5c_32;
        a2->f0x24_f32 = v7;
        a2->f0x28_32 = a2->f0x34_32;
        a2->f0x2c_32 = a2->f0x38_32;
        a2->f0x0_f32 = v7;
        v16 = v8 + v12;
        a2->f0x4_32 = a2->f0x28_32;
        a2->f0x8_32 = a2->f0x2c_32;
        v17 = v4 + a1->f0x8_f32;
        v18 = v5 + a1->f0x0_f32;
        a2->f0x4c_f32 = v3 + a1->f0x4_f32;
        a2->f0x50_f32 = v17;
        v19 = v9 + v13;
        a2->f0x48_f32 = v18;
        a2->f0x3c_f32 = v18;
        v20 = v10 + v14;
        a2->f0x40_32 = a2->f0x4c_32;
        a2->f0x44_32 = a2->f0x50_32;
        a2->f0x18_f32 = v18;
        a2->f0x1c_32 = a2->f0x40_32;
        a2->f0x20_32 = a2->f0x44_32;
        a2->f0xc_f32 = v18;
        a2->f0x10_32 = a2->f0x1c_32;
        a2->f0x14_32 = a2->f0x20_32;
        a2->f0x0_f32 = a2->f0x0_f32 - v16;
        v21 = v12 - v8;
        v22 = a2->f0x8_f32 - v20;
        v23 = v13 - v9;
        v24 = v14 - v10;
        a2->f0x4_f32 = a2->f0x4_f32 - v19;
        a2->f0x8_f32 = v22;
        v25 = a2->f0x10_f32 - v19;
        a2->f0xc_f32 = a2->f0xc_f32 - v16;
        v26 = a2->f0x14_f32;
        a2->f0x10_f32 = v25;
        a2->f0x14_f32 = v26 - v20;
        v27 = v19 + a2->f0x4c_f32;
        a2->f0x48_f32 = v16 + a2->f0x48_f32;
        v28 = v20 + a2->f0x50_f32;
        a2->f0x4c_f32 = v27;
        a2->f0x50_f32 = v28;
        v29 = v19 + a2->f0x58_f32;
        v30 = v20 + a2->f0x5c_f32;
        a2->f0x54_f32 = v16 + a2->f0x54_f32;
        a2->f0x58_f32 = v29;
        a2->f0x5c_f32 = v30;
        v31 = v23 + a2->f0x1c_f32;
        a2->f0x18_f32 = v21 + a2->f0x18_f32;
        v32 = v24 + a2->f0x20_f32;
        a2->f0x1c_f32 = v31;
        a2->f0x20_f32 = v32;
        v33 = v23 + a2->f0x28_f32;
        a2->f0x24_f32 = v21 + a2->f0x24_f32;
        v34 = v24 + a2->f0x2c_f32;
        a2->f0x28_f32 = v33;
        a2->f0x2c_f32 = v34;
        v35 = a2->f0x34_f32 - v23;
        a2->f0x30_f32 = a2->f0x30_f32 - v21;
        v36 = a2->f0x38_f32;
        a2->f0x34_f32 = v35;
        a2->f0x38_f32 = v36 - v24;
        v37 = a2->f0x40_f32 - v23;
        a2->f0x3c_f32 = a2->f0x3c_f32 - v21;
        v38 = a2->f0x44_f32 - v24;
        a2->f0x40_f32 = v37;
        a2->f0x44_f32 = v38;
        return 1;
    }
    return 0;
}
