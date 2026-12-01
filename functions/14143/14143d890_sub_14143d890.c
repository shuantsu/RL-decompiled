/* sub_14143d890 @ 0x14143d890
 * 1928 bytes, 46 blocks, 495 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143d8ee ceilf (import)
 *   0x14143d931 sqrtf (import)
 *   0x14143da06 sub_1414419a0
 *   0x14143da11 sub_141441920
 * structure: 28 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_14143d890(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143d890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d890_0) == 28, "");

struct s_14143d890_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d890_3) == 8, "");

struct s_14143d890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d890_2) == 8, "");

// 0x14143d890 sub_14143d890 (1928 bytes)
// likely: that there is no result (heuristic)
void sub_14143d890(struct s_14143d890_0 *a1, float a2, struct s_14143d890_2 *a3, struct s_14143d890_3 *a4)
{
    int32_t v1, v2, v4, v25, v27, v30, v36, v44, v47, v72;
    float v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v32, v33, v34, v35, v37,
        v39, v40, v41, v45, v49, v55, v56, v57, v60, v62, v63, v64, v65, v67, v68;
    uint32_t v6, v22, v26, v50, v71;
    uint64_t v9, v28, v29, v31, v38, v46, v52, v53, v54, v58, v59, v66;
    int64_t v21, v23, v51, v61;
    void *v24, *v69, *v70;
    uint128_t v42, v43, v48;

    v1 = a1->f0x14_32;
    v2 = a1->f0x18_32;
    v3 = f32_max_x86(0.62f, a2);
    v4 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(0x3f1eb852, as_u32(v3), 0, 32)) /* likely */));
    v5 = v3 * 0.5f;
    v6 = v4 + 3;
    if (!(2.5f > v5)) {
        v7 = v5 * 0.98711f - 0.9633f;
    } else {
        v7 = 3.97156f - as_f32((uint32_t)sqrtf(insert128(0x3f800000, as_u32(1.0f - v5 * 0.26891f), 0, 32)) /* likely */) * 4.14554f;
    }
    v8 = v7 * v7;
    v9 = (int32_t)(v2 + ((uint64_t)v6 << 1));
    v10 = v8 * v7;
    v11 = v7 * 2.44413f;
    v12 = v10 * 1.26661f;
    v13 = v10 * 0.422205f;
    v14 = v8 * -1.4281f - v12;
    v15 = v8 * 2.85619f + v11 + v12;
    v16 = 1.0f / (v8 * 1.4281f + (v11 + 1.57825f) + v13);
    v17 = v15 * v16;
    v18 = 1.0f - (v14 + v15 + v13) * v16;
    v19 = v14 * v16;
    v20 = v13 * v16;
    sub_1414419a0(a3, v9);
    sub_141441920(a4, v9);
    if (v1 < 1) {
        return;
    }
    v21 = (int64_t)v2 - 1 + ((int64_t)(int32_t)v6 << 1);
    v22 = 0;
    do {
        if ((int32_t)v6 < 1) {
            v23 = 0;
        } else if (v6 < 4) {
            v23 = 0;
        } else {
            v24 = (void *)a3->f0x0_64;
            if ((uint64_t)v24 > (uint64_t)a3 || (uint64_t)v24 + ((int64_t)(v4 + 2) << 2) < (uint64_t)a3) {
                v25 = v6 & 0x80000003;
                if (v25 > -1) {
                    v26 = v25;
                } else {
                    v26 = ((uint32_t)(v25 - 1) | 0xfffffffc) + 1;
                }
                v27 = v6 - v26;
                v23 = 0;
                do {
                    v23 = v23 + 4;
                } while (v23 < v27);
                v28 = (uint64_t)((int64_t)((v27 + 3) / 4) << 4) >> 2;
                while (v28 != 0) {
                    *(uint32_u *)v24 = 0;
                    v28 = v28 - 1;
                    v24 = v24 + 4;
                }
            } else {
                v23 = 0;
            }
        }
        if (v23 < (int32_t)v6) {
            if ((int32_t)v6 - v23 >= 4) {
                do {
                    v29 = v23 << 2;
                    *(uint32_u *)(a3->f0x0_64 + v29) = 0;
                    *(uint32_u *)(a3->f0x0_64 + v29 + 4) = 0;
                    *(uint32_u *)(a3->f0x0_64 + v29 + 8) = 0;
                    *(uint32_u *)(a3->f0x0_64 + v29 + 12) = 0;
                    v23 = v23 + 4;
                } while (v23 < (int64_t)(int32_t)v6 - 3);
            }
            while (v23 < (int32_t)v6) {
                *(uint32_u *)(a3->f0x0_64 + (v23 << 2)) = 0;
                v23 = v23 + 1;
            }
        }
        if (v2 < 4) {
            v30 = 0;
            v31 = 0;
            v32 = 0.0f;
            v33 = 0.0f;
            v34 = 0.0f;
        } else {
            v35 = 0.0f;
            v36 = 0;
            v37 = 0.0f;
            v34 = 0.0f;
            v38 = (int64_t)(int32_t)v6 << 2;
            do {
                v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v36) * a1->f0x8_32 + a1->f0xc_32 + v22 + a1->f0x0_64))) * v18 + v35 * v17;
                v40 = v39 + v37 * v19 + v34 * v20;
                *(float_u *)(v38 + a3->f0x0_64) = v40;
                v41 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + 1 + v36) * a1->f0x8_32 + a1->f0xc_32 + v22 + a1->f0x0_64))) * v18;
                v34 = v41 + v40 * v17 + v35 * v19 + v37 * v20;
                *(float_u *)(v38 + a3->f0x0_64 + 4) = v34;
                v42 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + 2 + v36) * a1->f0x8_32 + a1->f0xc_32 + v22 + a1->f0x0_64));
                v37 = as_f32((uint32_t)v42) * v18 + v34 * v17 + v40 * v19 + v35 * v20;
                *(float_u *)(v38 + a3->f0x0_64 + 8) = v37;
                v43 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + 3 + v36) * a1->f0x8_32 + a1->f0xc_32 + v22 + a1->f0x0_64));
                v35 = as_f32((uint32_t)v43) * v18 + v37 * v17 + v34 * v19 + v40 * v20;
                v44 = v36 + 4;
                *(float_u *)(v38 + a3->f0x0_64 + 12) = v35;
                v36 = v44;
                v38 = v38 + 16;
            } while (v36 < v2 - 3);
            v30 = v44;
            v31 = (uint64_t)(((uint32_t)(v2 - 4) >> 2) + 1) << 2;
            v32 = v35;
            v33 = v37;
        }
        if (v30 < v2) {
            v45 = v33;
            v46 = (v31 + (int32_t)v6) << 2;
            for (;;) {
                v47 = v30 + 1;
                v48 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v30) * a1->f0x8_32 + a1->f0xc_32 + v22 + a1->f0x0_64));
                v49 = as_f32((uint32_t)v48) * v18 + v32 * v17 + v45 * v19 + v34 * v20;
                v50 = as_u32(v49);
                *(float_u *)(v46 + a3->f0x0_64) = v49;
                if (v47 < v2) {
                    v30 = v47;
                    v34 = v45;
                    v46 = v46 + 4;
                    v45 = v32;
                    v32 = as_f32(v50);
                } else {
                    v33 = v32;
                    v32 = as_f32(v50);
                    v34 = v45;
                    break;
                }
            }
        }
        if ((int32_t)v6 < 4) {
            v51 = 0;
        } else {
            v52 = ((uint64_t)((int64_t)(int32_t)v6 - 4) >> 2) + 1;
            v53 = ((int32_t)v6 + (int64_t)v2) << 2;
            v54 = v52;
            do {
                v55 = v33 * v19 + v32 * v17 + v34 * v20;
                *(float_u *)(v53 + a3->f0x0_64) = v55;
                v34 = v32 * v19 + v55 * v17 + v33 * v20;
                *(float_u *)(v53 + a3->f0x0_64 + 4) = v34;
                v56 = v55 * v19 + v34 * v17 + v32 * v20;
                v33 = v56;
                *(float_u *)(v53 + a3->f0x0_64 + 8) = v56;
                v57 = v34 * v19 + v56 * v17 + v55 * v20;
                v32 = v57;
                *(float_u *)(v53 + a3->f0x0_64 + 12) = v57;
                v53 = v53 + 16;
                v54 = v54 - 1;
            } while (v54 != 0);
            v51 = v52 << 2;
        }
        if (v51 < (int32_t)v6) {
            v58 = ((int32_t)v6 + (int64_t)v2 + v51) << 2;
            v59 = (int32_t)v6 - v51;
            do {
                v60 = v33 * v19 + v32 * v17 + v34 * v20;
                *(float_u *)(v58 + a3->f0x0_64) = v60;
                v34 = v33;
                v58 = v58 + 4;
                v59 = v59 - 1;
                v33 = v32;
                v32 = v60;
            } while (v59 != 0);
        }
        if (v21 >= (int32_t)v6) {
            if (v21 - (int32_t)v6 + 1 < 4) {
                v61 = v21;
                v62 = 0.0f;
                v63 = 0.0f;
                v64 = 0.0f;
            } else {
                v65 = 0.0f;
                v64 = 0.0f;
                v61 = v21;
                v63 = 0.0f;
                do {
                    v66 = v61 << 2;
                    v67 = v18 * *(float_u *)(a3->f0x0_64 + v66) + v65 * v17 + v64 * v19 + v63 * v20;
                    *(uint8_t *)(v61 + a4->f0x0_64) = f32_to_i64_trunc(v67 + 0.5f);
                    v63 = v18 * *(float_u *)(a3->f0x0_64 + v66 - 4) + v67 * v17 + v65 * v19 + v64 * v20;
                    *(uint8_t *)(v61 + a4->f0x0_64 - 1) = f32_to_i64_trunc(v63 + 0.5f);
                    v64 = v18 * *(float_u *)(a3->f0x0_64 + v66 - 8) + v63 * v17 + v67 * v19 + v65 * v20;
                    *(uint8_t *)(v61 + a4->f0x0_64 - 2) = f32_to_i64_trunc(v64 + 0.5f);
                    v65 = v18 * *(float_u *)(a3->f0x0_64 + v66 - 12) + v64 * v17 + v63 * v19 + v67 * v20;
                    *(uint8_t *)(v61 + a4->f0x0_64 - 3) = f32_to_i64_trunc(v65 + 0.5f);
                    v61 = v61 - 4;
                } while (v61 >= (int64_t)(int32_t)v6 + 3);
                v62 = v65;
            }
            while (v61 >= (int32_t)v6) {
                v68 = v18 * *(float_u *)(a3->f0x0_64 + (v61 << 2)) + v62 * v17 + v64 * v19 + v63 * v20;
                *(uint8_t *)(v61 + a4->f0x0_64) = f32_to_i64_trunc(v68 + 0.5f);
                v61 = v61 - 1;
                v63 = v64;
                v64 = v62;
                v62 = v68;
            }
        }
        v69 = (void *)(a4->f0x0_64 + (int32_t)v6);
        v70 = (void *)(a1->f0x10_32 * a1->f0x8_32 + (uint64_t)a1->f0xc_32 + v22 + a1->f0x0_64);
        v71 = v2;
        do {
            *(uint8_t *)v70 = *(uint8_t *)v69;
            v69 = v69 + 1;
            v70 = v70 + a1->f0x8_32;
            v71 = v71 - 1;
        } while (v71 != 0);
        v72 = v22 + 1;
        v22 = v72;
    } while ((int32_t)v22 < v1);
    return;
}
