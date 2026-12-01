/* sub_1417f2ca0 @ 0x1417f2ca0
 * 1038 bytes, 3 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ac6f0 g_1423ac6f0 read 4
 *   0x1423ac6f4 g_1423ac6f4 read 4
 *   0x1423ac6f8 g_1423ac6f8 read 4
 *   0x1423ac6fc g_1423ac6fc read 4
 *   0x1423ac700 g_1423ac700 read 4
 *   0x1423ac704 g_1423ac704 read 4
 *   0x1423ac708 g_1423ac708 read 4
 *   0x1423ac70c g_1423ac70c read 4
 *   0x1423ac710 g_1423ac710 read 4
 *   0x1423ac714 g_1423ac714 read 4
 *   0x1423ac718 g_1423ac718 read 4
 *   0x1423ac71c g_1423ac71c read 4
 *   0x1423ac720 g_1423ac720 read 4
 *   0x1423ac724 g_1423ac724 read 4
 *   0x1423ac728 g_1423ac728 read 4
 *   0x1423ac72c g_1423ac72c read 4
 *   (8 more)
 * interface:
 *   signature: i8@rax sub_1417f2ca0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f2ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f2ca0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417f2ca0_1) == 96, "");

struct s_1417f2ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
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
_Static_assert(sizeof(struct s_1417f2ca0_0) == 60, "");

// 0x1417f2ca0 sub_1417f2ca0 (1038 bytes)
// likely: the result (heuristic)
int8_t sub_1417f2ca0(struct s_1417f2ca0_0 *a1, struct s_1417f2ca0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;

    if (a2 != NULL) {
        v1 = *(float_u *)&g_1423ac6f0;
        v2 = *(float_u *)&g_1423ac6f4;
        v3 = *(float_u *)&g_1423ac6f8;
        v4 = v3 * a1->f0x38_f32;
        v5 = v2 * a1->f0x1c_f32 + v1 * a1->f0x18_f32;
        v6 = v3 * a1->f0x20_f32;
        v7 = v1 * a1->f0x30_f32 + v2 * a1->f0x34_f32;
        a2->f0x4_f32 = v1 * a1->f0x24_f32 + v2 * a1->f0x28_f32 + v3 * a1->f0x2c_f32;
        a2->f0x0_f32 = v5 + v6;
        a2->f0x8_f32 = v7 + v4;
        v8 = *(float_u *)&g_1423ac6fc;
        v9 = *(float_u *)&g_1423ac700;
        v10 = *(float_u *)&g_1423ac704;
        v11 = v8 * a1->f0x24_f32 + v9 * a1->f0x28_f32 + v10 * a1->f0x2c_f32;
        v12 = v8 * a1->f0x30_f32 + v9 * a1->f0x34_f32 + v10 * a1->f0x38_f32;
        a2->f0xc_f32 = v9 * a1->f0x1c_f32 + v8 * a1->f0x18_f32 + v10 * a1->f0x20_f32;
        a2->f0x10_f32 = v11;
        a2->f0x14_f32 = v12;
        v13 = *(float_u *)&g_1423ac708;
        v14 = *(float_u *)&g_1423ac70c;
        v15 = *(float_u *)&g_1423ac710;
        v16 = v13 * a1->f0x24_f32 + v14 * a1->f0x28_f32 + v15 * a1->f0x2c_f32;
        v17 = v13 * a1->f0x30_f32 + v14 * a1->f0x34_f32 + v15 * a1->f0x38_f32;
        a2->f0x18_f32 = v14 * a1->f0x1c_f32 + v13 * a1->f0x18_f32 + v15 * a1->f0x20_f32;
        a2->f0x1c_f32 = v16;
        a2->f0x20_f32 = v17;
        v18 = *(float_u *)&g_1423ac714;
        v19 = *(float_u *)&g_1423ac718;
        v20 = *(float_u *)&g_1423ac71c;
        v21 = v18 * a1->f0x24_f32 + v19 * a1->f0x28_f32 + v20 * a1->f0x2c_f32;
        v22 = v18 * a1->f0x30_f32 + v19 * a1->f0x34_f32 + v20 * a1->f0x38_f32;
        a2->f0x24_f32 = v19 * a1->f0x1c_f32 + v18 * a1->f0x18_f32 + v20 * a1->f0x20_f32;
        a2->f0x28_f32 = v21;
        a2->f0x2c_f32 = v22;
        v23 = *(float_u *)&g_1423ac720;
        v24 = *(float_u *)&g_1423ac724;
        v25 = *(float_u *)&g_1423ac728;
        v26 = v23 * a1->f0x24_f32 + v24 * a1->f0x28_f32 + v25 * a1->f0x2c_f32;
        v27 = v23 * a1->f0x30_f32 + v24 * a1->f0x34_f32 + v25 * a1->f0x38_f32;
        a2->f0x30_f32 = v24 * a1->f0x1c_f32 + v23 * a1->f0x18_f32 + v25 * a1->f0x20_f32;
        a2->f0x34_f32 = v26;
        a2->f0x38_f32 = v27;
        v28 = *(float_u *)&g_1423ac72c;
        v29 = *(float_u *)&g_1423ac730;
        v30 = *(float_u *)&g_1423ac734;
        v31 = v28 * a1->f0x24_f32 + v29 * a1->f0x28_f32 + v30 * a1->f0x2c_f32;
        v32 = v28 * a1->f0x30_f32 + v29 * a1->f0x34_f32 + v30 * a1->f0x38_f32;
        a2->f0x3c_f32 = v29 * a1->f0x1c_f32 + v28 * a1->f0x18_f32 + v30 * a1->f0x20_f32;
        a2->f0x40_f32 = v31;
        a2->f0x44_f32 = v32;
        v33 = *(float_u *)&g_1423ac738;
        v34 = *(float_u *)&g_1423ac73c;
        v35 = *(float_u *)&g_1423ac740;
        v36 = v33 * a1->f0x24_f32 + v34 * a1->f0x28_f32 + v35 * a1->f0x2c_f32;
        v37 = v33 * a1->f0x30_f32 + v34 * a1->f0x34_f32 + v35 * a1->f0x38_f32;
        a2->f0x48_f32 = v34 * a1->f0x1c_f32 + v33 * a1->f0x18_f32 + v35 * a1->f0x20_f32;
        a2->f0x4c_f32 = v36;
        a2->f0x50_f32 = v37;
        v38 = *(float_u *)&g_1423ac744;
        v39 = *(float_u *)&g_1423ac748;
        v40 = *(float_u *)&g_1423ac74c;
        v41 = v38 * a1->f0x24_f32 + v39 * a1->f0x28_f32 + v40 * a1->f0x2c_f32;
        v42 = v38 * a1->f0x30_f32 + v39 * a1->f0x34_f32 + v40 * a1->f0x38_f32;
        a2->f0x54_f32 = v39 * a1->f0x1c_f32 + v38 * a1->f0x18_f32 + v40 * a1->f0x20_f32;
        a2->f0x58_f32 = v41;
        a2->f0x5c_f32 = v42;
        return 1;
    }
    return 0;
}
