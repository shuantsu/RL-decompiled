/* sub_140298c50 @ 0x140298c50
 * 1714 bytes, 33 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140298c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140298c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298c50_0) == 40, "");

struct s_140298c50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298c50_2) == 12, "");

struct s_140298c50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298c50_1) == 60, "");

struct s_140298c50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298c50_32) == 16, "");

struct s_140298c50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298c50_33) == 16, "");

// 0x140298c50 sub_140298c50 (1714 bytes)
// likely: the result (heuristic)
struct s_140298c50_0 *sub_140298c50(struct s_140298c50_0 *a1, struct s_140298c50_1 *a2, struct s_140298c50_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140298c50_33 *v1;
    struct s_140298c50_32 *v2;
    void *v3;
    int32_t v4;
    float v5, v7, v8, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53,
        v54;
    int64_t v6;
    uint64_t v9, v10, v11, v12, v20, v28, v36, v45, v46, v47;
    uint128_t v55;

    v1 = (struct s_140298c50_33 *)a7;
    v2 = (struct s_140298c50_32 *)a6;
    v3 = (void *)a5;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v3 = 0xff7fffff;
    v4 = a1->f0x14_32;
    if (v4 < 4) {
        v5 = *(float_u *)a4;
        v6 = 0;
        v7 = v5;
        v8 = -3.4028235e38f;
    } else {
        v9 = ((uint64_t)((int64_t)v4 - 4) >> 2) + 1;
        v10 = 0;
        v11 = v9;
        do {
            v12 = v10 + a1->f0x20_64;
            v13 = *(float_u *)(v12 + 4);
            v14 = *(float_u *)v12;
            v15 = *(float_u *)(v12 + 8);
            v16 = v13 * a2->f0x4_f32 + v14 * a2->f0x0_f32 + v15 * a2->f0x8_f32 + a2->f0x30_f32;
            v17 = v14 * a2->f0x10_f32 + v13 * a2->f0x14_f32 + v15 * a2->f0x18_f32 + a2->f0x34_f32;
            v18 = v14 * a2->f0x20_f32 + v13 * a2->f0x24_f32 + v15 * a2->f0x28_f32 + a2->f0x38_f32;
            v19 = v17 * a3->f0x4_f32 + v16 * a3->f0x0_f32 + v18 * a3->f0x8_f32;
            if (*(float_u *)a4 > v19) {
                *(float_u *)a4 = v19;
                v2->f0x0_f32 = v16;
                v2->f0x4_f32 = v17;
                v2->f0x8_f32 = v18;
                v2->f0xc_32 = 0;
            }
            if (v19 > *(float_u *)v3) {
                *(float_u *)v3 = v19;
                v1->f0x0_f32 = v16;
                v1->f0x4_f32 = v17;
                v1->f0x8_f32 = v18;
                v1->f0xc_32 = 0;
            }
            v20 = v10 + a1->f0x20_64;
            v21 = *(float_u *)(v20 + 20);
            v22 = *(float_u *)(v20 + 16);
            v23 = *(float_u *)(v20 + 24);
            v24 = v21 * a2->f0x4_f32 + v22 * a2->f0x0_f32 + v23 * a2->f0x8_f32 + a2->f0x30_f32;
            v25 = v22 * a2->f0x10_f32 + v21 * a2->f0x14_f32 + v23 * a2->f0x18_f32 + a2->f0x34_f32;
            v26 = v22 * a2->f0x20_f32 + v21 * a2->f0x24_f32 + v23 * a2->f0x28_f32 + a2->f0x38_f32;
            v27 = v25 * a3->f0x4_f32 + v24 * a3->f0x0_f32 + v26 * a3->f0x8_f32;
            if (*(float_u *)a4 > v27) {
                *(float_u *)a4 = v27;
                v2->f0x0_f32 = v24;
                v2->f0x4_f32 = v25;
                v2->f0x8_f32 = v26;
                v2->f0xc_32 = 0;
            }
            if (v27 > *(float_u *)v3) {
                *(float_u *)v3 = v27;
                v1->f0x0_f32 = v24;
                v1->f0x4_f32 = v25;
                v1->f0x8_f32 = v26;
                v1->f0xc_32 = 0;
            }
            v28 = v10 + a1->f0x20_64;
            v29 = *(float_u *)(v28 + 36);
            v30 = *(float_u *)(v28 + 32);
            v31 = *(float_u *)(v28 + 40);
            v32 = v29 * a2->f0x4_f32 + v30 * a2->f0x0_f32 + v31 * a2->f0x8_f32 + a2->f0x30_f32;
            v33 = v30 * a2->f0x10_f32 + v29 * a2->f0x14_f32 + v31 * a2->f0x18_f32 + a2->f0x34_f32;
            v34 = v30 * a2->f0x20_f32 + v29 * a2->f0x24_f32 + v31 * a2->f0x28_f32 + a2->f0x38_f32;
            v35 = v33 * a3->f0x4_f32 + v32 * a3->f0x0_f32 + v34 * a3->f0x8_f32;
            if (*(float_u *)a4 > v35) {
                *(float_u *)a4 = v35;
                v2->f0x0_f32 = v32;
                v2->f0x4_f32 = v33;
                v2->f0x8_f32 = v34;
                v2->f0xc_32 = 0;
            }
            if (v35 > *(float_u *)v3) {
                *(float_u *)v3 = v35;
                v1->f0x0_f32 = v32;
                v1->f0x4_f32 = v33;
                v1->f0x8_f32 = v34;
                v1->f0xc_32 = 0;
            }
            v36 = v10 + a1->f0x20_64;
            v37 = *(float_u *)(v36 + 52);
            v38 = *(float_u *)(v36 + 48);
            v39 = *(float_u *)(v36 + 56);
            v40 = v37 * a2->f0x4_f32 + v38 * a2->f0x0_f32 + v39 * a2->f0x8_f32 + a2->f0x30_f32;
            v41 = v38 * a2->f0x10_f32 + v37 * a2->f0x14_f32 + v39 * a2->f0x18_f32 + a2->f0x34_f32;
            v42 = v38 * a2->f0x20_f32 + v37 * a2->f0x24_f32 + v39 * a2->f0x28_f32 + a2->f0x38_f32;
            v43 = *(float_u *)a4;
            v44 = v41 * a3->f0x4_f32 + v40 * a3->f0x0_f32 + v42 * a3->f0x8_f32;
            if (!(v43 > v44)) {
                v5 = v43;
                v7 = v43;
            } else {
                *(float_u *)a4 = v44;
                v2->f0x0_f32 = v40;
                v2->f0x4_f32 = v41;
                v2->f0x8_f32 = v42;
                v2->f0xc_32 = 0;
                v5 = *(float_u *)a4;
                v7 = v5;
            }
            v8 = *(float_u *)v3;
            if (v44 > v8) {
                *(float_u *)v3 = v44;
                v1->f0x0_f32 = v40;
                v1->f0x4_f32 = v41;
                v1->f0x8_f32 = v42;
                v1->f0xc_32 = 0;
                v5 = *(float_u *)a4;
                v7 = v5;
                v8 = *(float_u *)v3;
            }
            v10 = v10 + 64;
            v11 = v11 - 1;
        } while (v11 != 0);
        v6 = v9 << 2;
    }
    if (v6 < v4) {
        v45 = v6 << 4;
        v46 = v4 - v6;
        do {
            v47 = v45 + a1->f0x20_64;
            v48 = *(float_u *)(v47 + 4);
            v49 = *(float_u *)v47;
            v50 = *(float_u *)(v47 + 8);
            v51 = v48 * a2->f0x4_f32 + v49 * a2->f0x0_f32 + v50 * a2->f0x8_f32 + a2->f0x30_f32;
            v52 = v49 * a2->f0x10_f32 + v48 * a2->f0x14_f32 + v50 * a2->f0x18_f32 + a2->f0x34_f32;
            v53 = v49 * a2->f0x20_f32 + v48 * a2->f0x24_f32 + v50 * a2->f0x28_f32 + a2->f0x38_f32;
            v54 = v52 * a3->f0x4_f32 + v51 * a3->f0x0_f32 + v53 * a3->f0x8_f32;
            if (!(v5 > v54)) {
                v7 = v5;
            } else {
                *(float_u *)a4 = v54;
                v2->f0x0_f32 = v51;
                v2->f0x4_f32 = v52;
                v2->f0x8_f32 = v53;
                v2->f0xc_32 = 0;
                v5 = *(float_u *)a4;
                v7 = v5;
            }
            v8 = *(float_u *)v3;
            if (v54 > v8) {
                *(float_u *)v3 = v54;
                v1->f0x0_f32 = v51;
                v1->f0x4_f32 = v52;
                v1->f0x8_f32 = v53;
                v1->f0xc_32 = 0;
                v5 = *(float_u *)a4;
                v7 = v5;
                v8 = *(float_u *)v3;
            }
            v45 = v45 + 16;
            v46 = v46 - 1;
        } while (v46 != 0);
    }
    if (v7 > v8) {
        *(float_u *)a4 = v8;
        *(float_u *)v3 = v7;
        v55 = *(uint128_u *)v2;
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)v1 = v55;
    }
    return a1;
}
