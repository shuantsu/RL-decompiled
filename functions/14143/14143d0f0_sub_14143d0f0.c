/* sub_14143d0f0 @ 0x14143d0f0
 * 1946 bytes, 42 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143d152 ceilf (import)
 *   0x14143d197 sqrtf (import)
 *   0x14143d26c sub_1414419a0
 *   0x14143d277 sub_141441920
 *   0x14143d82a memcpy (import)
 * structure: 27 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_14143d0f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143d0f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d0f0_0) == 28, "");

struct s_14143d0f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d0f0_3) == 8, "");

struct s_14143d0f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143d0f0_2) == 8, "");

// 0x14143d0f0 sub_14143d0f0 (1946 bytes)
// likely: that there is no result (heuristic)
void sub_14143d0f0(struct s_14143d0f0_0 *a1, float a2, struct s_14143d0f0_2 *a3, struct s_14143d0f0_3 *a4)
{
    int32_t v1, v2, v4, v22, v25, v27, v30, v37, v44, v46, v71;
    float v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v32, v33, v34, v35, v36,
        v39, v40, v41, v48, v54, v55, v56, v59, v61, v63, v64, v65, v66, v68, v69, v70;
    uint32_t v6, v26, v49, v62;
    uint64_t v9, v28, v29, v31, v38, v45, v51, v52, v53, v57, v58, v67;
    int64_t v21, v23, v50, v60;
    void *v24;
    uint128_t v42, v43, v47;

    v1 = a1->f0x18_32;
    v2 = a1->f0x14_32;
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
    v9 = (int32_t)((uint32_t)v2 + ((uint64_t)v6 << 1));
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
            v36 = 0.0f;
            v37 = 0;
            v34 = 0.0f;
            v38 = (int64_t)(int32_t)v6 << 2;
            do {
                v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v22) * a1->f0x8_32 + a1->f0xc_32 + v37 + a1->f0x0_64))) * v18 + v35 * v17;
                v40 = v39 + v36 * v19 + v34 * v20;
                *(float_u *)(v38 + a3->f0x0_64) = v40;
                v41 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v22) * a1->f0x8_32 + 1 + a1->f0xc_32 + v37 + a1->f0x0_64))) * v18;
                v34 = v41 + v40 * v17 + v35 * v19 + v36 * v20;
                *(float_u *)(v38 + a3->f0x0_64 + 4) = v34;
                v42 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v22) * a1->f0x8_32 + 2 + a1->f0xc_32 + v37 + a1->f0x0_64));
                v36 = as_f32((uint32_t)v42) * v18 + v34 * v17 + v40 * v19 + v35 * v20;
                *(float_u *)(v38 + a3->f0x0_64 + 8) = v36;
                v43 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v22) * a1->f0x8_32 + 3 + a1->f0xc_32 + v37 + a1->f0x0_64));
                v35 = as_f32((uint32_t)v43) * v18 + v36 * v17 + v34 * v19 + v40 * v20;
                v44 = v37 + 4;
                *(float_u *)(v38 + a3->f0x0_64 + 12) = v35;
                v37 = v44;
                v38 = v38 + 16;
            } while (v37 < v2 - 3);
            v30 = v44;
            v31 = (uint64_t)(((uint32_t)(v2 - 4) >> 2) + 1) << 2;
            v32 = v35;
            v33 = v36;
        }
        if (v30 < v2) {
            v45 = (v31 + (int32_t)v6) << 2;
            for (;;) {
                v46 = v30 + 1;
                v47 = v_sitof32x4((uint128_t)*(uint8_t *)((a1->f0x10_32 + v22) * a1->f0x8_32 + a1->f0xc_32 + v30 + a1->f0x0_64));
                v48 = as_f32((uint32_t)v47) * v18 + v32 * v17 + v33 * v19 + v34 * v20;
                v49 = as_u32(v48);
                *(float_u *)(v45 + a3->f0x0_64) = v48;
                if (v46 < v2) {
                    v34 = v33;
                    v30 = v46;
                    v45 = v45 + 4;
                    v33 = v32;
                    v32 = as_f32(v49);
                } else {
                    v34 = v33;
                    v33 = v32;
                    v32 = as_f32(v49);
                    break;
                }
            }
        }
        if ((int32_t)v6 < 4) {
            v50 = 0;
        } else {
            v51 = ((uint64_t)((int64_t)(int32_t)v6 - 4) >> 2) + 1;
            v52 = (v2 + (int64_t)(int32_t)v6) << 2;
            v53 = v51;
            do {
                v54 = v33 * v19 + v32 * v17 + v34 * v20;
                *(float_u *)(v52 + a3->f0x0_64) = v54;
                v34 = v32 * v19 + v54 * v17 + v33 * v20;
                *(float_u *)(v52 + a3->f0x0_64 + 4) = v34;
                v55 = v54 * v19 + v34 * v17 + v32 * v20;
                v33 = v55;
                *(float_u *)(v52 + a3->f0x0_64 + 8) = v55;
                v56 = v34 * v19 + v55 * v17 + v54 * v20;
                v32 = v56;
                *(float_u *)(v52 + a3->f0x0_64 + 12) = v56;
                v52 = v52 + 16;
                v53 = v53 - 1;
            } while (v53 != 0);
            v50 = v51 << 2;
        }
        if (v50 < (int32_t)v6) {
            v57 = (v2 + (int64_t)(int32_t)v6 + v50) << 2;
            v58 = (int32_t)v6 - v50;
            do {
                v59 = v33 * v19 + v32 * v17 + v34 * v20;
                *(float_u *)(v57 + a3->f0x0_64) = v59;
                v34 = v33;
                v57 = v57 + 4;
                v58 = v58 - 1;
                v33 = v32;
                v32 = v59;
            } while (v58 != 0);
        }
        if (v21 < (int32_t)v6) goto continue_b40;
        if (v21 - (int32_t)v6 + 1 < 4) {
            v60 = v21;
            v61 = 0.0f;
            v62 = 0;
            v63 = 0.0f;
        } else {
            v64 = 0.0f;
            v65 = 0.0f;
            v60 = v21;
            v66 = 0.0f;
            do {
                v67 = v60 << 2;
                v68 = v18 * *(float_u *)(a3->f0x0_64 + v67) + v64 * v17 + v65 * v19 + v66 * v20;
                *(uint8_t *)(v60 + a4->f0x0_64) = f32_to_i64_trunc(v68 + 0.5f);
                v66 = v18 * *(float_u *)(a3->f0x0_64 + v67 - 4) + v68 * v17 + v64 * v19 + v65 * v20;
                *(uint8_t *)(v60 + a4->f0x0_64 - 1) = f32_to_i64_trunc(v66 + 0.5f);
                v65 = v18 * *(float_u *)(a3->f0x0_64 + v67 - 8) + v66 * v17 + v68 * v19 + v64 * v20;
                *(uint8_t *)(v60 + a4->f0x0_64 - 2) = f32_to_i64_trunc(v65 + 0.5f);
                v64 = v18 * *(float_u *)(a3->f0x0_64 + v67 - 12) + v65 * v17 + v66 * v19 + v68 * v20;
                *(uint8_t *)(v60 + a4->f0x0_64 - 3) = f32_to_i64_trunc(v64 + 0.5f);
                v60 = v60 - 4;
            } while (v60 >= (int64_t)(int32_t)v6 + 3);
            v61 = v64;
            v62 = as_u32(v66);
            v63 = v65;
        }
        v69 = as_f32(v62);
        while (v60 >= (int32_t)v6) {
            v70 = v18 * *(float_u *)(a3->f0x0_64 + (v60 << 2)) + v61 * v17 + v63 * v19 + v69 * v20;
            *(uint8_t *)(v60 + a4->f0x0_64) = f32_to_i64_trunc(v70 + 0.5f);
            v60 = v60 - 1;
            v69 = v63;
            v63 = v61;
            v61 = v70;
        }
    continue_b40:
        memcpy((a1->f0x10_32 + v22) * a1->f0x8_32 + (uint64_t)a1->f0xc_32 + a1->f0x0_64, a4->f0x0_64 + (int32_t)v6, (uint32_t)v2, v21) /* likely */;
        v71 = v22 + 1;
        v22 = v71;
    } while (v22 < v1);
    return;
}
