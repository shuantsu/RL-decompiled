/* sub_140284880 @ 0x140284880
 * 1520 bytes, 36 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028492c sub_1402c4250
 *   0x140284c69 sub_1402c4250
 *   0x140284cae sub_1402c4290
 *   0x140284de9 sub_140284e70
 *   0x140284e11 sub_1402c4290
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140284880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140284880_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284880_32) == 56, "");

struct s_140284880_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140284880_33) == 60, "");

struct s_140284880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284880_34) == 56, "");

struct s_140284e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140284880 sub_140284880 (1520 bytes)
// likely: that there is no result (heuristic)
void sub_140284880(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v5, *v6, *v15, *v55, *v58, *v60, *v62, *v66, *v67, *v69, *v71, *v73, *v75;
    uint64_t v4, v9, v14, v54, v56, v57, v59, v61, v63, v64, v65, v68, v70, v72, v74;
    int32_t v7, v8, v10, v12, v13, v53;
    uint8_t v11;
    struct s_140284880_32 *v16;
    float v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40;
    struct s_140284880_33 *v29;
    struct s_140284880_34 *v41;
    uint128_t v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint32_t v52;
    uint32_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint8_t local_12c[8];
    uint64_t local_120;
    uint8_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;

    if (a1 == 0) {
        return;
    }
    local_e0 = a4;
    local_e8 = a3;
    if (a2 == 0) {
        return;
    }
    local_118 = 1;
    local_120 = 0;
    *(uint64_u *)local_12c = 0;
    v1 = (void *)sub_1402c4250(2048, 16) /* likely */;
    local_118 = 1;
    local_120 = (uint64_t)v1;
    *(uint32_u *)local_140 = 128;
    *(uint32_u *)&local_12c[4] = 128;
    *(uint128_u *)v1 = local_d8;
    v2 = v1;
    v3 = v1 + 16;
    v4 = 63;
    for (;;) {
        *(uint64_u *)v3 = *(uint64_u *)v2;
        *(uint64_u *)(v3 + 8) = *(uint64_u *)(v2 + 8);
        *(uint64_u *)(v3 + 16) = *(uint64_u *)(v2 + 16);
        v5 = v3 + 32;
        *(uint64_u *)(v3 + 24) = *(uint64_u *)(v2 + 24);
        v6 = v2 + 32;
        if (v4 != 1) {
            v2 = v6;
            v3 = v5;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(uint64_u *)v5 = *(uint64_u *)v6;
    *(uint64_u *)(v3 + 40) = *(uint64_u *)(v2 + 40);
    *(uint32_u *)local_12c = 128;
    *(uint64_u *)v1 = a1;
    *(uint64_u *)(v1 + 8) = a2;
    local_d8 = local_d8;
    v7 = 1;
    v8 = 124;
    v9 = 128;
    v10 = 128;
    v11 = 1;
    do {
        v12 = v7;
        local_148 = v7;
        v13 = v7 - 1;
        local_138 = v13;
        v14 = (int64_t)v7 << 4;
        v15 = v1 + v14;
        v16 = *(ptr_u *)(v15 - 8);
        v17 = v16->f0x18_f32;
        v18 = v16->f0x8_f32;
        v19 = v16->f0x14_f32;
        v20 = v16->f0x4_f32;
        v21 = v16->f0x10_f32;
        v22 = v16->f0x0_f32;
        v23 = (v21 - v22) * 0.5f + 0.0f;
        v24 = (v19 - v20) * 0.5f + 0.0f;
        v25 = (v17 - v18) * 0.5f + 0.0f;
        v26 = (v18 + v17) * 0.5f;
        v27 = (v20 + v19) * 0.5f;
        v28 = (v22 + v21) * 0.5f;
        v29 = (struct s_140284880_33 *)local_e8;
        v30 = v29->f0x20_f32;
        v31 = v29->f0x10_f32;
        v32 = v29->f0x8_f32;
        v33 = v29->f0x4_f32;
        v34 = v29->f0x0_f32;
        v35 = v27 * v29->f0x24_f32 + v30 * v28 + v26 * v29->f0x28_f32 + v29->f0x38_f32;
        v36 = v27 * v29->f0x14_f32 + v31 * v28 + v26 * v29->f0x18_f32 + v29->f0x34_f32;
        v37 = v27 * v33 + v34 * v28 + v26 * v32 + v29->f0x30_f32;
        v38 = as_f32(v29->f0x24_32 & 0x7fffffff) * v24 + as_f32(as_u32(v30) & 0x7fffffff) * v23 + as_f32(v29->f0x28_32 & 0x7fffffff) * v25;
        v39 = as_f32(v29->f0x14_32 & 0x7fffffff) * v24 + as_f32(as_u32(v31) & 0x7fffffff) * v23 + as_f32(v29->f0x18_32 & 0x7fffffff) * v25;
        v40 = as_f32(as_u32(v33) & 0x7fffffff) * v24 + as_f32(as_u32(v34) & 0x7fffffff) * v23 + as_f32(as_u32(v32) & 0x7fffffff) * v25;
        *(uint32_u *)&local_108[12] = 0;
        *(uint32_u *)&local_f8[12] = 0;
        v41 = *(ptr_u *)(v15 - 16);
        v42 = *(uint128_u *)((void *)v41 + 16);
        v43 = insert128(*(uint128_u *)local_108, as_u32(v37 - v40), 0, 32);
        v44 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v36 - v39), 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), as_u32(v35 - v38), 0, 32);
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        *(uint128_u *)local_108 = v46;
        v47 = insert128(*(uint128_u *)local_f8, as_u32(v40 + v37), 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(v36 + v39), 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), as_u32(v35 + v38), 0, 32);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        *(uint128_u *)local_f8 = v50;
        v51 = v_fcmp_olt32x4(v50, *(uint128_u *)v41) | v_fcmp_olt32x4(v42, v46);
        if (((uint32_t)v51 | (uint32_t)v_shuffle8x16(v51, v51, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | (uint32_t)v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v7 = v13;
            goto continue_b31;
        }
        if (v13 <= v8) {
            v52 = v13;
        } else {
            v53 = v9 << 1;
            if (v53 < (int32_t)v9) {
                v52 = v13;
            } else {
                if (v53 > (int32_t)v9 && v10 < v53) {
                    if (v53 == 0) {
                        v54 = 0;
                    } else {
                        v54 = sub_1402c4250((int64_t)v53 << 4, 16) /* likely */;
                        v11 = 1;
                    }
                    *(uint64_u *)local_140 = v54;
                    if ((int32_t)v9 >= 1) {
                        v55 = v1;
                        v56 = (int32_t)v9;
                        do {
                            *(uint128_u *)(v55 + (v54 - (uint64_t)v1)) = *(uint128_u *)v55;
                            v55 = v55 + 16;
                            v56 = v56 - 1;
                        } while (v56 != 0);
                    }
                    if (v1 != NULL && v11 != 0) {
                        sub_1402c4290(v1);
                        v11 = __clobbered_r9;
                    }
                    local_118 = 1;
                    v1 = *(ptr_u *)local_140;
                    local_120 = (uint64_t)v1;
                    *(uint32_u *)local_140 = v53;
                    *(uint32_u *)&local_12c[4] = v53;
                    v11 = 1;
                }
                v57 = (int32_t)v9;
                if ((int32_t)v9 >= v53) {
                    v52 = v13;
                } else {
                    v58 = v1 + (v57 << 4);
                    *(uint128_u *)v58 = local_d8;
                    v59 = (((v53 - v57) << 4) - 9) >> 3;
                    v60 = v58 + 16;
                    while (v59 != 0) {
                        *(uint64_u *)v60 = *(uint64_u *)v58;
                        v59 = v59 - 1;
                        v58 = v58 + 8;
                        v60 = v60 + 8;
                    }
                    v52 = local_138;
                }
                v12 = local_148;
            }
            *(uint32_u *)local_12c = v53;
            v8 = v53 - 4;
            v9 = (uint32_t)v53;
        }
        if (v41->f0x30_64 == 0) {
            if (v16->f0x30_64 == 0) {
                sub_140284e70(local_e0, v41, v16);
                v7 = v52;
                v11 = __clobbered_r9;
            } else {
                v61 = v16->f0x28_64;
                v62 = v1 + v14;
                *(ptr_u *)(v62 - 16) = v41;
                *(uint64_u *)(v62 - 8) = v61;
                v63 = v16->f0x30_64;
                *(ptr_u *)v62 = v41;
                *(uint64_u *)(v62 + 8) = v63;
                v7 = v7 + 1;
            }
        } else {
            v64 = v12;
            v65 = v41->f0x28_64;
            if (v16->f0x30_64 == 0) {
                v66 = v1 + v14;
                *(uint64_u *)(v66 - 16) = v65;
                *(ptr_u *)(v66 - 8) = v16;
                v67 = v1 + (v64 << 4);
                *(uint64_u *)v67 = v41->f0x30_64;
                *(ptr_u *)(v67 + 8) = v16;
                v7 = v7 + 1;
            } else {
                v68 = v16->f0x28_64;
                v69 = v1 + v14;
                *(uint64_u *)(v69 - 16) = v65;
                *(uint64_u *)(v69 - 8) = v68;
                v70 = v16->f0x28_64;
                v71 = v1 + (v64 << 4);
                *(uint64_u *)v71 = v41->f0x30_64;
                *(uint64_u *)(v71 + 8) = v70;
                v72 = v16->f0x30_64;
                v73 = v1 + ((int64_t)(v7 + 1) << 4);
                *(uint64_u *)v73 = v41->f0x28_64;
                *(uint64_u *)(v73 + 8) = v72;
                v74 = v16->f0x30_64;
                v75 = v1 + ((int64_t)(v7 + 2) << 4);
                *(uint64_u *)v75 = v41->f0x30_64;
                *(uint64_u *)(v75 + 8) = v74;
                v7 = v7 + 3;
            }
        }
    continue_b31:
        v10 = *(uint32_u *)local_140;
        v11 = 1;
    } while (v7 != 0);
    if (v1 != NULL) {
        sub_1402c4290(v1);
    }
    return;
}
