/* sub_1404b3d30 @ 0x1404b3d30
 * 1196 bytes, 14 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b3d78 sub_140324c10
 *   0x1404b3d9e sub_1402d7bd0
 *   0x1404b3dbe sub_140324c10
 *   0x1404b3e60 sub_140498d10
 *   0x1404b4098 sub_140375a70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1404b3d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b3d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[28];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3d30_1) == 828, "");

struct s_1404b3d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3d30_0) == 72, "");

struct s_1404b3d30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3d30_2) == 12, "");

// 0x1404b3d30 sub_1404b3d30 (1196 bytes)
// likely: that there is no result (heuristic)
void sub_1404b3d30(struct s_1404b3d30_0 *a1, struct s_1404b3d30_1 *a2, struct s_1404b3d30_2 *a3)
{
    uint64_t v1, v5, v11, v12, v16, v42, v46, v48;
    int32_t v2, v3, v4, v10;
    uint32_t v6, v7, v8, v9, v15, v41, v43, v44, v47, v49;
    float v13, v14, v45;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40;
    uint8_t local_f8;
    uint8_t local_f7;
    uint8_t local_f6;

    a1->f0x44_32 = a2->f0x318_32;
    a1->f0x38_32 = 0;
    if (a1->f0x3c_32 != 0) {
        a1->f0x3c_32 = 0;
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            a1->f0x30_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = a1->f0x3c_32;
    v3 = ((a1->f0x40_32 * a1->f0x44_32) >> 4) + a1->f0x38_32;
    a1->f0x38_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 16);
        a1->f0x3c_32 = v4;
        v5 = a1->f0x30_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x30_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = a1->f0x44_32;
    v7 = a2->f0x338_32;
    if (v6 == 0) {
        return;
    }
    v8 = 0;
    v9 = v6;
    v10 = 0;
    do {
        v11 = (int32_t)v8;
        v12 = v11 * 80 + a2->f0x310_64;
        if (a3->f0x8_32 != v9) {
            v13 = 0.0f;
            v14 = 0.0f;
        } else {
            sub_140498d10(*(uint64_u *)(a3->f0x0_64 + (v11 << 3)) + 24, &local_f8);
            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_f6));
            v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_f7)) * 256.0f + as_f32((uint32_t)v_sitof32x4((uint128_t)local_f8));
        }
        v15 = *(uint32_u *)(v12 + 76);
        v16 = a1->f0x30_64 + ((int64_t)v10 << 4);
        *(uint32_u *)v16 = *(uint32_u *)(v12 + 72);
        *(uint32_u *)(v16 + 4) = v15;
        *(float_u *)(v16 + 8) = v13 + 256.0f;
        *(float_u *)(v16 + 12) = v14;
        v17 = *(uint128_u *)v12;
        v18 = *(uint128_u *)((void *)a2 + 224);
        v19 = *(uint128_u *)((void *)a2 + 208);
        v20 = *(uint128_u *)((void *)a2 + 240);
        v21 = *(uint128_u *)((void *)a2 + 256);
        v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v21));
        v23 = *(uint128_u *)(v12 + 16);
        v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v21));
        v25 = *(uint128_u *)(v12 + 32);
        v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v21));
        v27 = *(uint128_u *)(v12 + 48);
        v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v21));
        v29 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), (uint32_t)v24, 0, 32);
        v30 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), (uint32_t)v26, 0, 32);
        v31 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v32 = insert128(v_shuffle32x4(v30, v30, 3, 1, 6, 4), (uint32_t)v28, 0, 32);
        v33 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        *(uint128_u *)(a1->f0x30_64 + ((int64_t)(v10 + 1) << 4)) = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
        v34 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0, 32);
        v35 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v26, v26, 1, 1, 5, 5), 0, 32);
        v36 = insert128(v_shuffle32x4(v35, v35, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v28, v28, 1, 1, 5, 5), 0, 32);
        v37 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v24, v24, 2, 2, 6, 6), 0, 32);
        *(uint128_u *)(a1->f0x30_64 + ((int64_t)(v10 + 2) << 4)) = v_shuffle32x4(v36, v36, 1, 2, 7, 4);
        v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v26, v26, 2, 2, 6, 6), 0, 32);
        v39 = insert128(v_shuffle32x4(v38, v38, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v28, v28, 2, 2, 6, 6), 0, 32);
        *(uint128_u *)(a1->f0x30_64 + ((int64_t)(v10 + 3) << 4)) = v_shuffle32x4(v39, v39, 1, 2, 7, 4);
        v40 = sub_140375a70(0, v24, v26, v28);
        v41 = *(uint32_u *)(v12 + 64);
        v42 = a1->f0x30_64 + ((int64_t)(v10 + 4) << 4);
        *(uint32_u *)v42 = v40;
        *(uint32_u *)(v42 + 4) = __clobbered_xmm1;
        *(uint32_u *)(v42 + 8) = __clobbered_xmm2;
        v43 = v7 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)(v42 + 12) = v41;
        v44 = *(uint32_u *)(v12 + 68);
        v45 = as_f32((v43 & 0x7fffff) | 0x3f800000);
        v46 = a1->f0x30_64 + ((int64_t)(v10 + 5) << 4);
        *(uint32_u *)v46 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
        *(uint32_u *)(v46 + 4) = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
        *(uint32_u *)(v46 + 8) = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5);
        v47 = v8 + 1;
        *(uint32_u *)(v46 + 12) = v44;
        v48 = a1->f0x30_64 + ((int64_t)(v10 + 6) << 4);
        *(uint32_u *)v48 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
        *(uint32_u *)(v48 + 4) = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6);
        *(uint32_u *)(v48 + 8) = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6);
        *(float_u *)(v48 + 12) = v45 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v45))) + 0.0f;
        v49 = a1->f0x44_32;
        v8 = v47;
        v9 = v49;
        v10 = v10 + 7;
        v7 = v43;
    } while (v8 < v9);
    return;
}
