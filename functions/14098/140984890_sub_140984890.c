/* sub_140984890 @ 0x140984890
 * 2406 bytes, 61 blocks, 554 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098490a sub_140969ad0
 *   0x14098498e (indirect)
 *   0x1409849a7 (indirect)
 *   0x1409849d6 sub_140906ef0
 *   0x140984ba7 sub_14040a3c0
 *   0x140984bb7 (indirect)
 *   0x140984c64 (indirect)
 *   0x140984d66 (indirect)
 *   0x140984d80 (indirect)
 *   0x140984d90 (indirect)
 *   0x140984d9e (indirect)
 *   0x140984e38 sub_140375a70
 *   0x140984f44 sub_14097ebb0
 *   0x140984f8c sub_140324c10
 *   0x140984faf memcpy (import)
 *   0x140984fe0 sub_140324c10
 *   0x140985003 memcpy (import)
 *   0x140985013 sub_1403c4d50
 *   0x140985059 sub_140324c10
 *   0x14098507c memcpy (import)
 *   0x1409850ab sub_140324c10
 *   0x1409850ce memcpy (import)
 *   0x1409850de sub_1403c4d50
 *   0x1409850fe sub_1403c4d50
 *   0x140985136 sub_1403963c0
 *   0x14098514c sub_140324820
 *   0x140985164 sub_140324820
 *   0x14098517d sub_140324820
 * structure: 35 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf0960 u"UpdateRBBones: WARNING: Failed to find bone '%s' (%d) need b..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425000c0 g_1425000c0 read 16
 *   0x1425000d0 g_1425000d0 read 16
 * interface:
 *   signature: void sub_140984890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140984890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140984890_37 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_140984890_36 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_140984890_34 * */
    uint64_t f0x2f8_64; /* struct s_140984890_32 * */
    uint8_t _pad_0x300[40];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_0) == 820, "");

struct s_140984890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_32) == 124, "");

struct s_140984890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_33) == 180, "");

struct s_140984890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_34) == 112, "");

struct s_140984890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_35) == 204, "");

struct s_140984890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_36) == 60, "");

struct s_140984890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140984890_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_37) == 232, "");

struct s_140984890_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_38) == 528, "");

struct s_140984890_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984890_39) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140984890 sub_140984890 (2406 bytes)
// likely: that there is no result (heuristic)
void sub_140984890(struct s_140984890_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140984890_32 *v1;
    uint64_t v2, v7, v12, v14, v16, v19, v21, v23, v25, v26, v27, v28, v29, v53, v56;
    uint32_t v3, v9, v11, v18;
    int32_t v4, v8, v13, v15, v20, v22, v66;
    struct s_140984890_33 *v5;
    void *v6, *v44, *v64;
    struct s_140984890_36 *v10;
    struct s_140984890_34 *v17;
    struct s_140984890_39 *v24;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v58, v59, v60, v61, v65;
    float v49, v50, v51;
    int64_t v52, v54, v55;
    uint8_t v57;
    struct s_140984890_37 *v62;
    struct s_140984890_38 *v63;
    uint8_t local_218[64];
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    local_184 = a4;
    local_188 = a3;
    local_128 = (uint64_t)a2;
    if ((uint32_t)sub_140969ad0(a2) != 0) {
        return;
    }
    if (a1->f0x2f0_64 == 0) {
        return;
    }
    v1 = (struct s_140984890_32 *)a1->f0x2f8_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = a4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v1->f0x70_64);
        v6 = (void *)v5->f0x88_64;
        if (v6 == NULL) goto continue_b59;
        if ((uint8_t)VCALL(v6, 29)(v6) /* likely */ == 0) goto continue_b59;
        if ((uint8_t)VCALL(v6, 91)(v6, 126) /* likely */ != 0) goto continue_b59;
        v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x2f0_64 + 104) + v2) + 196);
        local_180 = v7;
        v8 = (uint32_t)sub_140906ef0(a1->f0x280_64, v7);
        if (v8 == -1 || v8 >= (int32_t)a1->f0x330_32) {
            v9 = a1->f0x330_32;
            v10 = (struct s_140984890_36 *)a1->f0x280_64;
            if (v10 != NULL) {
                if (v10->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v10 + 72, &local_1c8);
                    v11 = *(uint32_u *)local_1c0;
                } else {
                    local_1c8 = 0;
                    *(uint32_u *)local_1c0 = 16;
                    *(uint32_u *)&local_1c0[4] = 16;
                    v12 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1c8 = v12;
                    v13 = *(uint32_u *)local_1c0;
                    if (v13 == 0) {
                        v11 = v13;
                    } else {
                        memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                        v11 = *(uint32_u *)local_1c0;
                    }
                }
            } else {
                local_1c8 = 0;
                *(uint32_u *)local_1c0 = 5;
                *(uint32_u *)&local_1c0[4] = 5;
                v14 = sub_140324c10(v10, 10, 8) /* likely */;
                local_1c8 = v14;
                v15 = *(uint32_u *)local_1c0;
                if (v15 == 0) {
                    v11 = v15;
                } else {
                    memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                    v11 = *(uint32_u *)local_1c0;
                }
            }
            v16 = v11 != 0 ? local_1c8 : (uint64_t)&g_141a682c0;
            v17 = (struct s_140984890_34 *)a1->f0x2f0_64;
            if (v17 != NULL) {
                if (v17->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v17 + 72, &local_1d8);
                    v18 = *(uint32_u *)local_1d0;
                } else {
                    local_1d8 = 0;
                    *(uint32_u *)local_1d0 = 16;
                    *(uint32_u *)&local_1d0[4] = 16;
                    v19 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1d8 = v19;
                    v20 = *(uint32_u *)local_1d0;
                    if (v20 == 0) {
                        v18 = v20;
                    } else {
                        memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                        v18 = *(uint32_u *)local_1d0;
                    }
                }
            } else {
                local_1d8 = 0;
                *(uint32_u *)local_1d0 = 5;
                *(uint32_u *)&local_1d0[4] = 5;
                v21 = sub_140324c10(v17, 10, 8) /* likely */;
                local_1d8 = v21;
                v22 = *(uint32_u *)local_1d0;
                if (v22 == 0) {
                    v18 = v22;
                } else {
                    memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                    v18 = *(uint32_u *)local_1d0;
                }
            }
            v23 = v18 != 0 ? local_1d8 : (uint64_t)&g_141a682c0;
            v24 = (struct s_140984890_39 *)sub_1403c4d50(&local_180, &local_138);
            if (v24->f0x8_32 == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = v24->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UpdateRBBones: WARNING: Failed to find bone '%s' (%d) need by PhysicsAsset '%s' in SkeletalMesh '%s'. SpaceBases Num: %d", v25, (uint32_t)v8, v23, v16, v9) /* likely */;
            local_130 = 0;
            v26 = local_138;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_138 = 0;
            }
            *(uint64_u *)local_1d0 = 0;
            v27 = local_1d8;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_1d8 = 0;
            }
            *(uint64_u *)local_1c0 = 0;
            v28 = local_1c8;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_1c8 = 0;
            }
            v3 = local_184;
        } else {
            v29 = ((int64_t)v8 << 5) + a1->f0x328_64;
            v30 = *(uint128_u *)(v29 + 16);
            v31 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
            v32 = *(uint128_u *)v29;
            v33 = v_fmul32x4(v_fadd32x4(v32, v32), v31);
            v34 = v_fmul32x4(v33, v32);
            v35 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 6, 4), v_shuffle32x4(v32, v32, 0, 1, 4, 4));
            v36 = v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 4), v_shuffle32x4(v32, v32, 3, 3, 7, 7));
            v37 = v_fadd32x4(v36, v35);
            v38 = v_fsub32x4(v35, v36);
            v39 = v_fsub32x4(v31, v_fadd32x4(v_shuffle32x4(v34, v34, 2, 2, 5, 4), v_shuffle32x4(v34, v34, 1, 0, 4, 4))) & *(uint128_u *)&g_1425000d0;
            v40 = v_shuffle32x4(v_shuffle32x4(v37, v39, 0, 0, 4, 4), v_shuffle32x4(v38, v39, 2, 0, 7, 4), 2, 0, 4, 6);
            v41 = v_shuffle32x4(v_shuffle32x4(v38, v39, 0, 0, 5, 4), v_shuffle32x4(v37, v39, 1, 0, 7, 4), 0, 2, 4, 6);
            v42 = v_shuffle32x4(v_shuffle32x4(v37, v38, 2, 0, 5, 4), v39, 0, 2, 6, 7);
            v43 = ((v30 ^ *(uint128_u *)&g_1425000c0) & *(uint128_u *)&g_1425000d0) ^ *(uint128_u *)&g_1425000c0;
            v44 = (void *)local_128;
            v45 = *(uint128_u *)(v44 + 16);
            v46 = *(uint128_u *)v44;
            v47 = *(uint128_u *)(v44 + 32);
            v48 = *(uint128_u *)(v44 + 48);
            *(uint128_u *)local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v48));
            *(uint128_u *)local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v48));
            *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v48));
            *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v45)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v47)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v48));
            sub_14040a3c0(local_178, 1e-8f);
            if ((uint8_t)VCALL(v6, 91)(v6, 128) /* likely */ != 0 || local_188 != 0) {
                local_1b8 = *(uint32_u *)local_178;
                local_1b4 = *(uint32_u *)local_168;
                local_1b0 = *(uint32_u *)local_158;
                local_1ac = *(uint32_u *)&local_178[4];
                local_1a8 = *(uint32_u *)&local_168[4];
                local_1a4 = *(uint32_u *)&local_158[4];
                local_1a0 = *(uint32_u *)&local_178[8];
                local_19c = *(uint32_u *)&local_168[8];
                local_198 = *(uint32_u *)&local_158[8];
                local_194 = as_u32(*(float_u *)local_148 * 0.02f);
                local_190 = as_u32(*(float_u *)&local_148[4] * 0.02f);
                local_18c = as_u32(*(float_u *)&local_148[8] * 0.02f);
                VCALL(v6, 9)(v6, &local_118) /* likely */;
                v49 = as_f32(local_1a8);
                v50 = as_f32(local_1a4);
                v51 = as_f32(local_1ac);
                if (v49 * as_f32(local_1b8) * as_f32(local_198) + v50 * as_f32(local_1b4) * as_f32(local_1a0) + v51 * as_f32(local_1b0) * as_f32(local_19c) - v49 * as_f32(local_1b0) * as_f32(local_1a0) - v51 * as_f32(local_1b4) * as_f32(local_198) - v50 * as_f32(local_1b8) * as_f32(local_19c) > 1e-8f) {
                    v52 = 0;
                    v53 = 0;
                    do {
                        v54 = v52;
                        v55 = 0;
                        do {
                            if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(local_218 + v54 + 96) - *(float_u *)((void *)&local_118 + v54)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f)) goto continue_140984d26;
                        L_b21:
                            if ((uint8_t)VCALL(v6, 91)(v6, 128, v53) /* likely */ == 0 || v3 != 0) {
                                VCALL(v6, 5)(v6, &local_1b8) /* likely */;
                                goto L_b25;
                            }
                            VCALL(v6, 13)(v6, &local_1b8) /* likely */;
                            goto L_b25;
                        continue_140984d26:
                            v55 = v55 + 1;
                            v54 = v54 + 4;
                        } while (v55 < 3);
                        v56 = (uint64_t)&local_118 + v53;
                        if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v56 - 124) - *(float_u *)(v56 + 36)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b21;
                        v52 = v52 + 12;
                        v53 = v53 + 4;
                    } while (v52 < 36);
                }
            }
        L_b25:
            if ((uint8_t)VCALL(v6, 91)(v6, 128) /* likely */ != 0) goto continue_b59;
            v57 = v5->f0xb0_32;
            if ((v57 & 3) == 0) goto continue_b59;
            v58 = *(uint128_u *)local_178;
            local_118 = v58;
            v59 = *(uint128_u *)local_168;
            local_108 = v59;
            v60 = *(uint128_u *)local_158;
            local_f8 = v60;
            v61 = *(uint128_u *)local_148;
            local_e8 = v61;
            if ((v57 & 0x40) != 0) {
                v62 = (struct s_140984890_37 *)a1->f0x90_64;
                if (v62 != NULL) {
                    v63 = (struct s_140984890_38 *)v62->f0xe0_64;
                    if (v63 != NULL) {
                        v64 = (void *)v63->f0x208_64;
                        if (v64 != NULL) {
                            v65 = sub_140375a70(0, *(uint128_u *)(v64 + 224), *(uint128_u *)(v64 + 240), *(uint128_u *)(v64 + 256));
                            local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), __clobbered_xmm3));
                            local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), __clobbered_xmm3));
                            local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), __clobbered_xmm3));
                            local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v65)), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), __clobbered_xmm3));
                        }
                    }
                }
            }
            sub_14097ebb0(v5, &local_118, v3);
        }
    continue_b59:
        v66 = v4 + 1;
        v1 = (struct s_140984890_32 *)a1->f0x2f8_64;
        v2 = v2 + 8;
        v4 = v66;
    } while (v4 < (int32_t)v1->f0x78_32);
    return;
}
