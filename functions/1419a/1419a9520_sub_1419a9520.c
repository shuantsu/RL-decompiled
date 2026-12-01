/* sub_1419a9520 @ 0x1419a9520
 * 1335 bytes, 41 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419a9520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a9520_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9520_1) == 16, "");

struct s_1419a9520_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9520_0) == 60, "");

// 0x1419a9520 sub_1419a9520 (1335 bytes)
// likely: the result (heuristic)
float sub_1419a9520(struct s_1419a9520_0 *a1, struct s_1419a9520_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    void *v4, *v5;
    uint32_t v9, v20;
    uint64_t v25;

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = a1->f0x18_f32 - a1->f0x8_f32;
    v7 = a1->f0x10_f32 - a1->f0x0_f32;
    v8 = a1->f0x14_f32 - a1->f0x4_f32;
    if (a4 == 0) {
        v9 = 0;
        v10 = -3.4028235e38f;
        v11 = v3;
        v12 = v2;
        v13 = v1;
        v14 = v3;
        v15 = v2;
        v16 = v1;
        v17 = v3;
        v18 = v2;
        v19 = v1;
        v20 = as_u32(v6);
        v21 = -3.4028235e38f;
        v22 = 3.4028235e38f;
        v23 = -3.4028235e38f;
        v24 = -3.4028235e38f;
    } else {
        v9 = 0;
        v10 = -3.4028235e38f;
        v25 = a4;
        v17 = v3;
        v18 = v2;
        v21 = -3.4028235e38f;
        v22 = 3.4028235e38f;
        v23 = -3.4028235e38f;
        v24 = -3.4028235e38f;
        v19 = v1;
        v14 = v3;
        v15 = v2;
        v16 = v1;
        v26 = v2;
        v27 = v3;
        v28 = v1;
        do {
            v12 = a2->f0x4_f32;
            v11 = a2->f0x0_f32;
            v13 = a2->f0x8_f32;
            v29 = a2->f0xc_f32;
            v30 = a1->f0x10_f32 * v11 + a1->f0x14_f32 * v12 + a1->f0x18_f32 * v13 + v29;
            v31 = v12 * a1->f0x4_f32 + v11 * a1->f0x0_f32 + v13 * a1->f0x8_f32;
            v32 = v31 + v29;
            if (v32 > 0.0f) {
                v9 = v9 | 8;
            } else if (v32 > v21) {
                v3 = v11;
                v2 = v12;
                v1 = v13;
                v21 = v32;
            }
            if (v30 > *(float_u *)v4) {
                v9 = v9 | 5;
            } else {
                if (v30 > 0.0f) {
                    if (f32_lessgreater(v23, -3.4028235e38f)) {
                        v9 = v9 | 4;
                    } else {
                        v23 = v30;
                        v14 = v11;
                        v15 = v12;
                        v16 = v13;
                    }
                }
                if (v30 > *(float_u *)v5) {
                    v9 = v9 | 1;
                } else if (v30 > v24) {
                    v17 = v11;
                    v18 = v12;
                    v24 = v30;
                    v19 = v13;
                }
            }
            v33 = v7 * v11;
            v34 = v8 * v12 + v33 + v6 * v13;
            if (f32_lessgreater(v34, 0.0f)) {
                v35 = (as_f32(as_u32(v29) ^ 0x80000000) - v31) / v34;
                if (v34 >= 0.0f) {
                    v22 = f32_min_x86(v35, v22);
                } else if (v35 > v10) {
                    v10 = v35;
                    v26 = v12;
                    v27 = v11;
                    v28 = v13;
                    goto continue_b24;
                }
                v11 = v27;
                v12 = v26;
                v13 = v28;
            } else if (!(v30 > 0.0f)) {
                v11 = v27;
                v12 = v26;
                v13 = v28;
            } else {
                v9 = v9 | 2;
                v11 = v27;
                v12 = v26;
                v13 = v28;
            }
        continue_b24:
            a2 = (void *)a2 + a3;
            v25 = v25 - 1;
        } while (v25 != 0);
        v20 = as_u32(v33);
    }
    if ((~(uint8_t)(v9 >> 3) & 1) == 0) {
        if (!(v10 >= 0.0f) || v10 >= 1.0f || v10 > v22 || ((uint8_t)v9 & 2) != 0) {
            if ((a1->f0x1c_8 & 2) != 0) {
                return as_f32(v20);
            }
            if (((uint8_t)v9 & 4) == 0) {
                a1->f0x20_f32 = v14;
                a1->f0x24_f32 = v15;
                a1->f0x28_f32 = v16;
                v36 = *(float_u *)v5 - v23;
                v37 = v15 * v36 + a1->f0x14_f32;
                v38 = v16 * v36 + a1->f0x18_f32;
                a1->f0x30_f32 = v14 * v36 + a1->f0x10_f32;
                a1->f0x34_f32 = v37;
                a1->f0x38_f32 = v38;
                a1->f0x1c_32 = a1->f0x1c_32 | 0x10;
                v20 = as_u32(v36);
            }
            if (((uint8_t)v9 & 1) == 0) {
                a1->f0x20_f32 = v17;
                a1->f0x24_f32 = v18;
                a1->f0x28_f32 = v19;
                v39 = *(float_u *)v5 - v24;
                v40 = v18 * v39 + a1->f0x14_f32;
                v41 = v19 * v39 + a1->f0x18_f32;
                a1->f0x30_f32 = v17 * v39 + a1->f0x10_f32;
                a1->f0x34_f32 = v40;
                a1->f0x38_f32 = v41;
                a1->f0x1c_32 = a1->f0x1c_32 | 8;
                v20 = as_u32(v39);
            }
        } else {
            a1->f0x20_f32 = v11;
            a1->f0x24_f32 = v12;
            a1->f0x28_f32 = v13;
            v42 = *(float_u *)v5;
            v43 = v8 * v10 + a1->f0x4_f32;
            v44 = v11 * v42 + (v7 * v10 + a1->f0x0_f32);
            v45 = v13 * v42 + (v6 * v10 + a1->f0x8_f32);
            a1->f0x34_f32 = v12 * v42 + v43;
            a1->f0x30_f32 = v44;
            a1->f0x38_f32 = v45;
            a1->f0x1c_32 = a1->f0x1c_32 | 4;
            a1->f0xc_f32 = v10;
            v20 = as_u32(v43);
        }
    } else {
        a1->f0x1c_32 = a1->f0x1c_32 | 4;
        a1->f0xc_32 = 0;
        a1->f0x20_f32 = v3;
        a1->f0x24_f32 = v2;
        a1->f0x28_f32 = v1;
        v46 = *(float_u *)v5 - v21;
        v47 = v2 * v46 + a1->f0x4_f32;
        v48 = v1 * v46 + a1->f0x8_f32;
        a1->f0x30_f32 = v3 * v46 + a1->f0x0_f32;
        a1->f0x34_f32 = v47;
        a1->f0x38_f32 = v48;
        v20 = as_u32(v46);
    }
    return as_f32(v20);
}
