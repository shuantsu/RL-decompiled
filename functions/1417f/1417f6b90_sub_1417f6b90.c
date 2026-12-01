/* sub_1417f6b90 @ 0x1417f6b90
 * 883 bytes, 6 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f6eed sub_14081b280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420805c0 g_1420805c0 read|addr|indexed 4
 * interface:
 *   signature: void sub_1417f6b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417f6b90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6b90_3) == 12, "");

struct s_1417f6b90_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6b90_0) == 12, "");

struct s_1417f6b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6b90_1) == 32, "");

struct s_1417f6b90_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6b90_2) == 48, "");

struct s_1417f6b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6b90_32) == 16, "");

// 0x1417f6b90 sub_1417f6b90 (883 bytes)
// likely: that there is no result (heuristic)
void sub_1417f6b90(struct s_1417f6b90_0 *a1, struct s_1417f6b90_1 *a2, struct s_1417f6b90_2 *a3, struct s_1417f6b90_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    void *v4, *v9, *v15, *v22;
    float v5, v6, v8, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v7, v13;

    v1 = a6;
    v2 = a7;
    a1->f0x0_32 = a4->f0x0_32;
    a1->f0x4_32 = a4->f0x4_32;
    a1->f0x8_32 = a4->f0x8_32;
    v3 = *(uint32_u *)(*(uint64_u *)(a5 + 8) + ((*(uint32_u *)(g_1420805c0 + ((uint64_t)v2 << 2)) + (uint64_t)v1 * 3) << 2)) & 0x1fffffff;
    if (v3 != 0x1fffffff) {
        v4 = (void *)a2->f0x10_64;
        v5 = a3->f0x0_f32;
        v6 = a3->f0x18_f32;
        v7 = a2->f0x18_64 + (uint64_t)v3 * 12;
        v8 = a3->f0xc_f32;
        v9 = v4 + (uint64_t)*(uint32_u *)v7 * 12;
        v10 = *(float_u *)(v9 + 4);
        v11 = *(float_u *)v9;
        v12 = *(float_u *)(v9 + 8);
        v13 = *(uint32_u *)(v7 + 8);
        v14 = v11 * v5 + v10 * a3->f0x4_f32 + v12 * a3->f0x8_f32 + a3->f0x24_f32;
        v15 = v4 + (uint64_t)*(uint32_u *)(v7 + 4) * 12;
        v16 = *(float_u *)(v15 + 4);
        v17 = v16 * a3->f0x4_f32;
        v18 = *(float_u *)(v15 + 8);
        v19 = v11 * v8 + v10 * a3->f0x10_f32 + v12 * a3->f0x14_f32 + a3->f0x28_f32;
        v20 = v18 * a3->f0x8_f32;
        v21 = *(float_u *)v15;
        *(float_u *)&a5 = v11 * v6 + v10 * a3->f0x1c_f32 + v12 * a3->f0x20_f32 + a3->f0x2c_f32;
        v22 = v4 + v13 * 12;
        v23 = *(float_u *)(v22 + 4);
        v24 = *(float_u *)(v22 + 8);
        v25 = *(float_u *)v22;
        v26 = v21 * v8 + v16 * a3->f0x10_f32 + v18 * a3->f0x14_f32 + a3->f0x28_f32 - v19;
        v27 = v21 * v5 + v17 + v20 + a3->f0x24_f32 - v14;
        v28 = v21 * v6 + v16 * a3->f0x1c_f32 + v18 * a3->f0x20_f32 + a3->f0x2c_f32 - as_f32((uint32_t)a5);
        v29 = v25 * v5 + v23 * a3->f0x4_f32 + v24 * a3->f0x8_f32 + a3->f0x24_f32 - v14;
        v30 = v25 * v8 + v23 * a3->f0x10_f32 + v24 * a3->f0x14_f32 + a3->f0x28_f32 - v19;
        v31 = v25 * v6 + v23 * a3->f0x1c_f32 + v24 * a3->f0x20_f32 + a3->f0x2c_f32 - as_f32((uint32_t)a5);
        v32 = v26 * v31 - v28 * v30;
        v33 = v28 * v29 - v27 * v31;
        v34 = v27 * v30 - v26 * v29;
        v35 = f32_sqrt(v33 * v33 + v32 * v32 + v34 * v34);
        if (!f32_lessgreater(v35, 0.0f)) {
            v36 = v33;
        } else {
            v37 = 1.0f / v35;
            v32 = v32 * v37;
            v36 = v33 * v37;
            v34 = v34 * v37;
        }
        v38 = v36 + a1->f0x4_f32;
        v39 = v34 + a1->f0x8_f32;
        a1->f0x0_f32 = v32 + a1->f0x0_f32;
        a1->f0x4_f32 = v38;
        a1->f0x8_f32 = v39;
        sub_14081b280(a1);
    }
    return;
}
