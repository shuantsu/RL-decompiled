/* sub_1410ca1d0 @ 0x1410ca1d0
 * 516 bytes, 21 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410ca1d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ca1d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca1d0_0) == 24, "");

// 0x1410ca1d0 sub_1410ca1d0 (516 bytes)
// likely: that there is no result (heuristic)
void sub_1410ca1d0(struct s_1410ca1d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v9, v18, v19, v44;
    uint64_t v2, v7, v10, v20, v40;
    void *v4, *v13, *v22, *v24, *v26, *v28, *v30, *v32, *v33, *v35, *v37, *v38, *v42;
    uint128_t v11, v12, v14, v15, v16, v17;
    float v21, v23, v25, v27, v29, v31, v34, v36, v39, v41, v43;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = v1;
    v3 = a3;
    v4 = (void *)(a1->f0x8_64 + ((uint64_t)(v1 << 1) << 2));
    for (;;) {
        v5 = a1->f0x0_32 - (uint32_t)v2;
        v6 = v3 < v5 ? v3 : v5;
        a1->f0x10_32 = v6 + v2;
        if (v6 < 4) {
            v7 = v6;
        } else {
            v8 = a1->f0x14_32;
            v9 = v6 >> 2;
            v7 = v6 - (v6 & 0xfffffffc);
            if (v9 != 0) {
                v10 = v9;
                do {
                    v11 = *(uint128_u *)v4;
                    v12 = *(uint128_u *)a2;
                    v13 = v4 + 16;
                    v14 = *(uint128_u *)v13;
                    v15 = v_fadd32x4(v_fmul32x4(v_fsub32x4(v12, v_shuffle32x4(v11, v14, 1, 3, 5, 7)), ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8))), v_shuffle32x4(v11, v14, 0, 2, 4, 6));
                    v16 = insert128(v12, (uint64_t)v15, 64, 64);
                    v17 = insert128(v12, (uint64_t)(v15 >> 64), 0, 64);
                    *(uint128_u *)v4 = v_shuffle32x4(v16, v16, 0, 2, 5, 7);
                    *(uint128_u *)v13 = v_shuffle32x4(v17, v17, 2, 0, 7, 5);
                    v4 = v4 + 32;
                    *(uint128_u *)a2 = v15;
                    a2 = a2 + 16;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
        }
        if ((uint32_t)v7 < 4) {
            v18 = 0;
        } else {
            v19 = ((uint32_t)(v7 - 4) >> 2) + 1;
            v20 = v19;
            do {
                v21 = *(float_u *)a2;
                v22 = a2 + 4;
                v23 = *(float_u *)v22;
                v24 = v4 + 4;
                v25 = (v21 - *(float_u *)v24) * a1->f0x14_f32 + *(float_u *)v4;
                *(float_u *)v4 = v21;
                v26 = v4 + 12;
                v27 = v23 - *(float_u *)v26;
                *(float_u *)a2 = v25;
                *(float_u *)v24 = v25;
                v28 = a2 + 8;
                v29 = *(float_u *)v28;
                v30 = v4 + 8;
                v31 = v27 * a1->f0x14_f32 + *(float_u *)v30;
                *(float_u *)v30 = v23;
                *(float_u *)v26 = v31;
                *(float_u *)v22 = v31;
                v32 = v4 + 20;
                v33 = v4 + 16;
                v34 = (v29 - *(float_u *)v32) * a1->f0x14_f32 + *(float_u *)v33;
                *(float_u *)v33 = v29;
                v35 = a2 + 12;
                v36 = *(float_u *)v35;
                *(float_u *)v32 = v34;
                *(float_u *)v28 = v34;
                v37 = v4 + 28;
                v38 = v4 + 24;
                v39 = (v36 - *(float_u *)v37) * a1->f0x14_f32 + *(float_u *)v38;
                *(float_u *)v38 = v36;
                *(float_u *)v37 = v39;
                v4 = v4 + 32;
                *(float_u *)v35 = v39;
                a2 = a2 + 16;
                v20 = v20 - 1;
            } while (v20 != 0);
            v18 = v19 << 2;
        }
        if (v18 < (uint32_t)v7) {
            v40 = (uint32_t)v7 - v18;
            do {
                v41 = *(float_u *)a2;
                v42 = v4 + 4;
                v43 = (v41 - *(float_u *)v42) * a1->f0x14_f32 + *(float_u *)v4;
                *(float_u *)v4 = v41;
                *(float_u *)v42 = v43;
                v4 = v4 + 8;
                *(float_u *)a2 = v43;
                a2 = a2 + 4;
                v40 = v40 - 1;
            } while (v40 != 0);
        }
        v44 = a1->f0x10_32;
        if (v44 != a1->f0x0_32) {
            v2 = v44;
        } else {
            v4 = (void *)a1->f0x8_64;
            a1->f0x10_32 = 0;
            v2 = 0;
        }
        if (v3 != v6) {
            v3 = v3 - v6;
        } else {
            break;
        }
    }
    return;
}
