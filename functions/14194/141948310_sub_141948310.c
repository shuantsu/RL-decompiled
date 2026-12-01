/* sub_141948310 @ 0x141948310
 * 1095 bytes, 26 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419484cd sub_14194ba30
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141948310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141948310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141948310_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141948310_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948310_0) == 64, "");

struct s_141948310_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948310_32) == 12, "");

struct s_141948310_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948310_33) == 12, "");

// 0x141948310 sub_141948310 (1095 bytes)
// likely: the result (heuristic)
uint64_t sub_141948310(struct s_141948310_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    void *v3, *v8, *v9, *v11, *v15, *v16, *v28, *v30;
    struct s_141948310_32 *v4;
    int64_t v5, v6;
    uint64_t v7;
    struct s_141948310_33 *v10;
    float v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39;
    uint128_t v14;

    v1 = a7;
    v2 = a5;
    v3 = (void *)a6;
    v4 = (struct s_141948310_32 *)a1->f0x0_64;
    v5 = a1->f0x8_64 - (uint64_t)v4;
    if ((uint32_t)(v5 / 12) != a2) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v5, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    }
    v6 = a1->f0x38_64 - a1->f0x30_64;
    v7 = v6 >> 4;
    if ((uint32_t)((uint64_t)v6 >> 4) != a2) {
        return v7;
    }
    v8 = (void *)a1->f0x30_64;
    v9 = (void *)a1->f0x38_64;
    v10 = (struct s_141948310_33 *)a1->f0x18_64;
    if (v8 == v9) {
        return v7;
    }
    v11 = a4 + 8;
    do {
        v12 = *(float_u *)v8;
        if (f32_lessgreater(v12, 0.0f)) {
            *(uint16_u *)v3 = *(uint16_u *)v3 & 0xfffd;
            if (v12 >= 0.0f) {
                v13 = *(float_u *)(v8 + 4);
                if (f32_lessgreater(v13, 0.0f)) {
                    if ((uint32_t)((int64_t)(a1->f0x20_64 - a1->f0x18_64) / 12) == a2) {
                        if (v13 >= 0.0f) {
                            v14 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v13, 0.0f) * v12), 0, 32);
                        } else {
                            v14 = (uint128_t)as_u32(v12);
                            v12 = f32_max_x86(v13 + 1.0f, 0.0f) * v12;
                        }
                        sub_14194ba30(__noarg, v4, v10, v14, v12, v11 - 8);
                        goto L_b15;
                    }
                }
                v15 = v11 - 8;
                v16 = v11 - 4;
                v17 = v4->f0x0_f32;
                v18 = v4->f0x4_f32;
                v19 = *(float_u *)v15 - v17;
                v20 = v4->f0x8_f32;
                v21 = *(float_u *)v16 - v18;
                v22 = *(float_u *)v11 - v20;
                v23 = v21 * v21 + v19 * v19 + v22 * v22;
                if (v23 > v12 * v12) {
                    v24 = as_f32((uint32_t)(1597463174 - ((int32_t)as_u32(v23) >> 1)));
                    v25 = (1.5f - v23 * 0.5f * v24 * v24) * v24 * v12;
                    *(float_u *)v15 = v19 * v25 + v17;
                    *(float_u *)v16 = v21 * v25 + v18;
                    *(float_u *)v11 = v22 * v25 + v20;
                }
            }
        L_b15:
            v26 = *(float_u *)(v8 + 8);
            if ((uint32_t)((int64_t)(a1->f0x20_64 - a1->f0x18_64) / 12) != a2 || !(v26 > 0.0f)) goto continue_b21;
            v27 = v26 + *(float_u *)(v8 + 12);
            v28 = v11 - 8;
            v29 = *(float_u *)v28;
            v30 = v11 - 4;
            v31 = *(float_u *)v30;
            v32 = *(float_u *)v11;
            v33 = v29 - (v4->f0x0_f32 - v10->f0x0_f32 * v27);
            v34 = v31 - (v4->f0x4_f32 - v10->f0x4_f32 * v27);
            v35 = v32 - (v4->f0x8_f32 - v10->f0x8_f32 * v27);
            v36 = v34 * v34 + v33 * v33 + v35 * v35;
            if (v36 >= v26 * v26) goto continue_b21;
            v37 = f32_sqrt(v36);
            if (f32_lessgreater(v37, 0.0f)) {
                v38 = 1.0f / v37;
                v33 = v33 * v38;
                v34 = v34 * v38;
                v35 = v35 * v38;
            }
            v39 = v26 - v37;
            *(float_u *)v28 = v33 * v39 + v29;
            *(float_u *)v30 = v34 * v39 + v31;
            *(float_u *)v11 = v32 + v35 * v39;
        } else {
            *(uint32_u *)(v11 - 8) = v4->f0x0_32;
            *(uint32_u *)(v11 - 4) = v4->f0x4_32;
            *(uint32_u *)v11 = v4->f0x8_32;
            *(uint16_u *)v3 = *(uint16_u *)v3 | 2;
        }
    continue_b21:
        v8 = v8 + 16;
        v4 = (void *)v4 + 12;
        v11 = v11 + v2;
        v3 = v3 + v1;
        v10 = (void *)v10 + 12;
    } while (v8 != v9);
    return 0xfffd;
}
