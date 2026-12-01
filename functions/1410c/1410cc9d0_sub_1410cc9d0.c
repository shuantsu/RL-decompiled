/* sub_1410cc9d0 @ 0x1410cc9d0
 * 1590 bytes, 57 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cc9d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cc9d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc9d0_1) == 20, "");

struct s_1410cc9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410cc9d0_32 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc9d0_0) == 101, "");

struct s_1410cc9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc9d0_32) == 33, "");

// 0x1410cc9d0 sub_1410cc9d0 (1590 bytes)
// likely: that there is no result (heuristic)
void sub_1410cc9d0(struct s_1410cc9d0_0 *a1, struct s_1410cc9d0_1 *a2)
{
    struct s_1410cc9d0_32 *v1;
    uint32_t v2, v3, v11, v19, v20, v21, v23, v32, v35, v36, v38, v40, v45, v48, v49, v56, v57, v58, v60,
        v67, v70;
    uint64_t v4, v9, v10, v12, v13, v14, v15, v16, v22, v24, v26, v27, v28, v29, v30, v31, v37;
    float v5, v6, v7, v8, v33, v34, v41, v42, v43, v44, v47, v50, v51, v52, v53, v59, v61, v62, v63, v64,
        v65, v66, v68;
    int64_t v17, v18, v54, v55;
    uint16_t v25;
    void *v39, *v46, *v69;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1410cc9d0_32 *)a1->f0x10_64;
    v2 = a1->f0x30_32;
    v3 = a1->f0x38_32;
    v4 = a1->f0x50_32;
    v5 = v1->f0x8_f32;
    v6 = a1->f0x60_f32;
    v7 = a1->f0x5c_f32;
    v8 = 0.05f / v1->f0xc_f32 - 0.05f;
    if (v1->f0x20_8 != 0) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = a2->f0x8_32;
        if ((v11 & 0x8000) == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v12 = a2->f0x0_64 + ((((uint32_t)(uint8_t)v11 - 1) * (uint64_t)a2->f0x10_16) << 2);
            v13 = a1->f0x48_64;
            v14 = v2 * v3;
            v15 = v12 + ((uint64_t)a2->f0x12_16 << 2);
            v9 = v13 + ((v14 + v4) << 2);
            v10 = v13 + (v14 << 2);
            v16 = v13 + ((v14 + v3) << 2);
            while (v12 < v15) {
                v17 = v15 - v12;
                v18 = v16 - v9;
                v19 = v17 >> 2 >= v18 >> 2 ? (uint32_t)((uint64_t)v18 >> 2) : (uint32_t)((uint64_t)v17 >> 2);
                if (v19 == 0) goto continue_b7;
                v20 = v19;
                do {
                    v21 = *(uint32_u *)v9;
                    *(uint32_u *)v9 = *(uint32_u *)v12;
                    v9 = v9 + 4;
                    *(uint32_u *)v12 = v21;
                    v12 = v12 + 4;
                    v20 = v20 - 1;
                } while (v20 != 0);
            continue_b7:
                v9 = v9 == v16 ? v10 : v9;
            }
        }
    }
    if (v2 == 0) {
        a1->f0x50_32 = (uint32_t)((v9 - v10) >> 2);
        return;
    }
    *(uint64_u *)shadow_3 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    do {
        v25 = a2->f0x12_16;
        v26 = a1->f0x48_64;
        v27 = a2->f0x0_64 + ((a2->f0x10_16 * v22) << 2);
        v28 = v23 * v3;
        v29 = v27 + ((uint64_t)v25 << 2);
        v9 = v26 + ((v28 + v4) << 2);
        v30 = v26 + ((v28 + v3) << 2);
        v10 = v26 + (v28 << 2);
        v31 = a1->f0x40_64 + v24;
        v32 = *(uint32_u *)v31;
        v33 = *(float_u *)(v31 + 4);
        v34 = *(float_u *)(v31 + 8);
        v35 = *(uint32_u *)(v31 + 12);
        if (a1->f0x64_8 != 0) {
            v36 = v3 < v25 ? v3 : (uint32_t)v25;
            if (v36 < 4) {
                if (v36 == 0) goto L_b32;
                v37 = 0;
                v38 = 0;
            } else {
                v39 = (void *)(v27 + 8);
                v40 = 0;
                do {
                    v41 = as_f32(*(uint32_u *)(v39 - 8) & 0x7fffffff);
                    if (v41 >= v33) {
                        v33 = v41;
                        v35 = v36 - v40;
                    }
                    v42 = as_f32(*(uint32_u *)(v39 - 4) & 0x7fffffff);
                    if (v42 >= v33) {
                        v33 = v42;
                        v35 = v36 - v40 - 1;
                    }
                    v43 = as_f32(*(uint32_u *)v39 & 0x7fffffff);
                    if (v43 >= v33) {
                        v33 = v43;
                        v35 = v36 - v40 - 2;
                    }
                    v44 = as_f32(*(uint32_u *)(v39 + 4) & 0x7fffffff);
                    if (v44 >= v33) {
                        v33 = v44;
                        v35 = v36 - v40 - 3;
                    }
                    v45 = v40 + 4;
                    v39 = v39 + 16;
                    v40 = v45;
                } while (v40 < v36 - 3);
                if (v45 >= v36) goto L_b32;
                v37 = (uint64_t)(((v36 - 4) >> 2) + 1) << 2;
                v38 = v45;
            }
            v46 = (void *)(v27 + (v37 << 2));
            do {
                v47 = as_f32(*(uint32_u *)v46 & 0x7fffffff);
                if (v47 >= v33) {
                    v33 = v47;
                    v35 = v36 - v38;
                }
                v48 = v38 + 1;
                v46 = v46 + 4;
                v38 = v48;
            } while (v38 < v36);
        L_b32:
            v22 = *(uint64_u *)shadow_3;
            if (v23 == v2 - 1) {
                a1->f0x64_8 = 0;
            }
        }
        *(float_u *)shadow_3 = v33;
        v49 = *(uint32_u *)shadow_3;
        v50 = as_f32((v49 & 0x7fffff) + 0x3f800000);
        v51 = v50 + 1.0f;
        if (v27 >= v29) goto continue_b54;
        v52 = f32_max_x86(23.162373f / (v51 * v51 * v51) * (v50 * v50 * v50 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v49 >> 23) - 127.0f) * 6.0206003f - v5, 0.0f);
        v53 = as_f32(v32);
        do {
            v54 = v29 - v27;
            v55 = v30 - v9;
            v56 = v54 >> 2 >= v55 >> 2 ? (uint32_t)((uint64_t)v55 >> 2) : (uint32_t)((uint64_t)v54 >> 2);
            if (v56 == 0) goto continue_b52;
            v57 = v56;
            do {
                v58 = *(uint32_u *)v27;
                v59 = *(float_u *)v9;
                *(uint32_u *)v9 = v58;
                v34 = f32_max_x86(as_f32(v58 & 0x7fffffff), v34);
                v9 = v9 + 4;
                if (v35 == 0 || v34 > v33) {
                    *(float_u *)shadow_3 = v34;
                    v60 = *(uint32_u *)shadow_3;
                    v61 = as_f32((v60 & 0x7fffff) + 0x3f800000);
                    v62 = v61 + 1.0f;
                    v52 = f32_max_x86(23.162373f / (v62 * v62 * v62) * (v61 * v61 * v61 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v60 >> 23) - 127.0f) * 6.0206003f - v5, 0.0f);
                    v35 = v3;
                    v33 = v34;
                    v34 = 0.0f;
                } else {
                    v35 = v35 - 1;
                }
                if (!(v52 - v53 >= 0.0f)) {
                    v63 = v7;
                } else {
                    v63 = v6;
                }
                v64 = (v53 - v52) * v63 + v52;
                v53 = v64;
                v65 = v64 * v8;
                if (!(v65 >= -37.0f) || v65 > 37.0f) {
                    v66 = 0.0f;
                } else if (f32_lessgreater(v65, 0.0f)) {
                    v67 = f32_to_i64_trunc(v65 * 27866352.0f + 1065353200.0f);
                    *(uint32_u *)shadow_3 = (v67 & 0x7fffff) + 0x3f800000;
                    v68 = *(float_u *)shadow_3;
                    v66 = ((v68 * 0.32518977f + 0.020805772f) * v68 + 0.65304345f) * as_f32(v67 & 0xff800000);
                } else {
                    v66 = 1.0f;
                }
                *(float_u *)v27 = v66 * v59;
                v27 = v27 + 4;
                v57 = v57 - 1;
            } while (v57 != 0);
        continue_b52:
            v9 = v9 == v30 ? v10 : v9;
        } while (v27 < v29);
        v32 = as_u32(v53);
    continue_b54:
        v69 = (void *)a1->f0x40_64;
        v22 = v22 + 1;
        v70 = v23 + 1;
        *(uint64_u *)shadow_3 = v22;
        *(uint32_u *)(v69 + v24) = v32;
        *(float_u *)(a1->f0x40_64 + v24 + 4) = v33;
        *(float_u *)(a1->f0x40_64 + v24 + 8) = v34;
        *(uint32_u *)(a1->f0x40_64 + v24 + 12) = v35;
        v23 = v70;
        v24 = v24 + 16;
    } while (v23 < v2);
    a1->f0x50_32 = (uint32_t)((v9 - v10) >> 2);
    return;
}
