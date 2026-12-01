/* sub_14049fd20 @ 0x14049fd20
 * 1745 bytes, 81 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049fd8f (indirect)
 *   0x14049fdbf (indirect)
 *   0x14049fddd (indirect)
 *   0x14049fe10 (indirect)
 *   0x14049fe2e (indirect)
 *   0x14049fe4f (indirect)
 *   0x14049fe6d (indirect)
 *   0x14049fe8b class_141a8a4c0::class_141a8a4c0
 *   0x14049fea5 sub_140498d70
 *   0x14049feb4 sub_14054de70
 *   0x14049ff36 sub_1402d86e0
 *   0x14049ffc7 sub_1402d7bd0
 *   0x14049ffe7 sub_140324c10
 *   0x1404a0031 sub_1402d7bd0
 *   0x1404a0046 sub_1402dae00
 *   0x1404a00f8 sub_1403a3420
 *   0x1404a01a8 sub_1403340c0
 *   0x1404a02d5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a02ee sub_140324820
 *   0x1404a0319 sub_140324c10
 *   0x1404a033e sub_1402dae00
 *   0x1404a034d sub_140324820
 *   0x1404a0367 sub_140324820
 *   0x1404a037d sub_140550c70
 *   0x1404a038c sub_1404909d0
 *   0x1404a03a8 sub_140324c10
 *   0x1404a03c1 sub_140494f90
 *   0x1404a03d1 __security_check_cookie
 * structure: 38 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ba4328 g_141ba4328 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: void sub_14049fd20(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049fd20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fd20_1) == 84, "");

struct s_14049fd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fd20_32) == 76, "");

struct s_140550c70_0; /* likely: accessed elsewhere (types.h) */

struct s_14049fd20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fd20_33) == 28, "");

struct s_14049fd20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fd20_34) == 32, "");

// 0x14049fd20 sub_14049fd20 (1745 bytes)
// likely: that there is no result (heuristic)
void sub_14049fd20(uint32_t a1, struct s_14049fd20_1 *a2)
{
    uint32_t v1, v16, v19, v22, v28, v38, v42, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v59,
        v62;
    uint64_t v2, v5, v8, v11, v25, v30, v31, v32, v34, v35, v36, v40, v41, v43, v50, v58, v60, v61, v64,
        v65, v66, v67, v68, v69, v70;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v17, v18, v23, v24, v26, v27, v29, v33, v39, v44, v57,
        v63;
    struct s_14049fd20_32 *v14;
    struct s_140550c70_0 *v15;
    void *v20, *v56;
    uint128_t v21;
    struct s_14049fd20_34 *v37;
    uint64_t local_1b8;
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_120;
    uint32_t local_b8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    v1 = a2->f0x50_32;
    if (a2->f0x18_32 == 0) {
        *(uint32_u *)local_1a8 = 0x47534d42;
        if (v1 == 0) {
            VCALL(a2, 1)(a2, local_1a8, 4) /* likely */;
        } else {
            v2 = (uint64_t)&local_1a8[3];
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
    } else {
        *(uint32_u *)local_1a8 = 0;
        if (v1 == 0) {
            VCALL(a2, 1)(a2, local_1a8, 4) /* likely */;
        } else {
            v5 = (uint64_t)&local_1a8[3];
            v6 = 3;
            do {
                VCALL(a2, 1)(a2, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
    }
    *(uint32_u *)local_1a4 = *(uint32_u *)&g_1422b5170;
    *(uint32_u *)local_1a0 = *(uint32_u *)&g_1422b5178;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_1a4, 4) /* likely */;
    } else {
        v8 = (uint64_t)&local_1a4[3];
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_1a0, 4) /* likely */;
    } else {
        v11 = (uint64_t)&local_1a0[3];
        v12 = 3;
        do {
            VCALL(a2, 1)(a2, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if (a2->f0x18_32 != 0) {
        a2->f0x8_32 = *(uint32_u *)local_1a4;
        a2->f0x10_32 = *(uint32_u *)local_1a0;
    }
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_138, a2);
    local_138 = (uint64_t)&g_141ba4328;
    local_b8 = 1;
    v14 = (struct s_14049fd20_32 *)sub_140498d70(a1) /* likely */;
    local_158 = (uint64_t)v14;
    v15 = (struct s_140550c70_0 *)sub_14054de70(a1);
    local_160 = (uint64_t)v15;
    if (a2->f0x1c_32 == 0) {
        sub_140550c70(v15, &local_138, 0);
        v16 = 0;
    } else {
        *(ptr_u *)local_170 = &local_98;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        local_198 = (uint64_t)v14;
        local_190 = 0;
        local_18c = 1;
        local_188 = (uint64_t)v14 + 16;
        local_180 = 0xffffffff;
        local_17c = 0;
        local_178 = 0;
        if (v14->f0x28_32 == 0) {
            v17 = 0;
            v18 = 0;
            v19 = 0;
        } else {
            sub_1402d86e0(&local_190);
            v17 = local_17c;
            v18 = *(uint32_u *)&local_68[4];
            v19 = *(uint32_u *)&local_90[4];
        }
        for (;;) {
            if (v17 < 0 || v17 >= *(int32_u *)(local_188 + 24)) break;
            v20 = *(ptr_u *)(*(uint64_u *)local_198 + (int64_t)v17 * 24 + 8);
            if (v20 == NULL) {
                local_180 = local_180 & ~local_18c;
                sub_1402d86e0(&local_190);
                v17 = local_17c;
                v18 = *(uint32_u *)&local_68[4];
                v19 = *(uint32_u *)&local_90[4];
            } else {
                v21 = *(uint128_u *)(v20 + 144);
                *(uint128_u *)local_170 = v21;
                local_140 = (uint64_t)v20;
                if (v18 < 1) {
                    v22 = *(uint32_u *)local_90;
                    v23 = v22 + 1;
                    *(uint32_u *)local_90 = v23;
                    if (v23 > (int32_t)v19) {
                        v24 = (uint32_t)sub_1402d7bd0((uint32_t)v23, v19, 32);
                        *(uint32_u *)&local_90[4] = v24;
                        v25 = local_98;
                        if (v25 != 0 || v24 >= 1) {
                            local_98 = sub_140324c10(v25, (uint32_t)(v24 << 5), 8) /* likely */;
                        }
                    }
                    v26 = *(uint32_u *)local_70;
                    v27 = v26 + 1;
                    *(uint32_u *)local_70 = v27;
                    if (v27 > *(int32_u *)&local_70[4]) {
                        v28 = (v26 + 32) / 32;
                        if (v28 > 4) {
                            v29 = (int32_t)(*(uint32_u *)&local_70[4] + 31) / 32;
                            v30 = sub_1402d7bd0(v28, (uint32_t)v29, 4);
                            v31 = *(uint32_u *)local_70;
                        } else {
                            v30 = 4;
                            v31 = (uint32_t)v27;
                        }
                        *(uint32_u *)&local_70[4] = (uint32_t)v30 << 5;
                        sub_1402dae00(local_88, (uint32_t)(v31 - 1));
                    }
                    v32 = local_78;
                    if (v26 > -1) {
                        v33 = v26;
                    } else {
                        v33 = v26 + 31;
                    }
                    v34 = ((v32 != 0 ? 0 : (uint64_t)local_88) | v32) + ((int64_t)(v33 >> 5) << 2);
                    *(uint32_u *)v34 = *(uint32_u *)v34 | shl32(1, (uint8_t)((uint32_t)v26 & 0x1f));
                    v35 = v22;
                    v21 = *(uint128_u *)local_170;
                } else {
                    v35 = *(int32_u *)local_68;
                    *(uint32_u *)local_68 = *(uint32_u *)((v35 << 5) + local_98);
                    *(uint32_u *)&local_68[4] = v18 - 1;
                }
                v36 = (int64_t)(int32_t)v35 << 5;
                v37 = (struct s_14049fd20_34 *)(local_98 + v36);
                v38 = v35;
                if ((int32_t)v35 > -1) {
                    v39 = v38;
                } else {
                    v39 = v35 + 31;
                }
                v40 = (int64_t)(v39 >> 5) << 2;
                *(uint64_u *)local_170 = v40;
                v41 = local_78;
                v42 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                *(uint32_u *)local_1a8 = v42;
                v43 = ((v41 != 0 ? 0 : (uint64_t)local_88) | v41) + v40;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v42;
                if (v37 != NULL) {
                    *(uint128_u *)v37 = v21;
                    v37->f0x10_64 = local_140;
                    v37->f0x18_32 = 0xffffffff;
                }
                v44 = (uint32_t)sub_1403a3420(v37, 16, 0);
                local_19c = v44;
                v45 = *(uint32_u *)local_90;
                v46 = *(uint32_u *)&local_68[4];
                if (v45 - v46 == 1) {
                    v47 = v45;
                    v48 = v46;
                } else {
                    v49 = local_50;
                    if (v49 == 0) {
                        v47 = v45;
                        v48 = v46;
                    } else {
                        v50 = local_58;
                        v51 = *(uint32_u *)(((v50 != 0 ? 0 : (uint64_t)local_60) | v50) + (((int32_t)(v49 - 1) & (int64_t)v44) << 2));
                        if (v51 == -1) {
                            v47 = v45;
                            v48 = v46;
                        } else {
                            v52 = v37->f0x0_32;
                            v53 = v37->f0x4_32;
                            v54 = v37->f0x8_32;
                            v55 = v37->f0xc_32;
                            v56 = (void *)local_98;
                            v57 = v51;
                            for (;;) {
                                v58 = ((int64_t)v57 << 5) + (uint64_t)v56;
                                if (((v55 ^ *(uint32_u *)(v58 + 12)) | (v54 ^ *(uint32_u *)(v58 + 8)) | (v53 ^ *(uint32_u *)(v58 + 4)) | (v52 ^ *(uint32_u *)v58)) == 0) break;
                                v59 = *(uint32_u *)(v58 + 24);
                                if (v59 == -1) {
                                    v47 = v45;
                                    v48 = v46;
                                    goto L_b54;
                                }
                                v57 = v59;
                            }
                            if (v57 == -1) {
                                v47 = v45;
                                v48 = v46;
                            } else {
                                *(uint128_u *)v58 = *(uint128_u *)v37;
                                *(uint64_u *)(v58 + 16) = v37->f0x10_64;
                                *(uint32_u *)(local_98 + v36) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                                *(uint32_u *)local_68 = v35;
                                *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                                v60 = local_78;
                                v61 = ((v60 != 0 ? 0 : (uint64_t)local_88) | v60) + *(uint64_u *)local_170;
                                *(uint32_u *)v61 = *(uint32_u *)v61 & ~*(uint32_u *)local_1a8;
                                v47 = *(uint32_u *)local_90;
                                v48 = *(uint32_u *)&local_68[4];
                                v38 = v57;
                            }
                            if (v57 != -1) {
                                local_180 = local_180 & ~local_18c;
                                sub_1402d86e0(&local_190);
                                v17 = local_17c;
                                v18 = *(uint32_u *)&local_68[4];
                                v19 = *(uint32_u *)&local_90[4];
                                continue;
                            }
                        }
                    }
                }
            L_b54:
                v62 = v47 - v48;
                if ((uint32_t)sub_1403340c0(&local_98, v62, 0) != 0) {
                    local_180 = local_180 & ~local_18c;
                    sub_1402d86e0(&local_190);
                    v17 = local_17c;
                    v18 = *(uint32_u *)&local_68[4];
                    v19 = *(uint32_u *)&local_90[4];
                } else {
                    v63 = (local_50 - 1) & local_19c;
                    v37->f0x1c_32 = v63;
                    v64 = local_58;
                    v37->f0x18_32 = *(uint32_u *)(((v64 != 0 ? 0 : (uint64_t)local_60) | v64) + (((int32_t)(local_50 - 1) & (int64_t)v63) << 2));
                    v65 = local_58;
                    *(uint32_u *)(((v65 != 0 ? 0 : (uint64_t)local_60) | v65) + (((int32_t)(local_50 - 1) & (int64_t)v63) << 2)) = v38;
                    local_180 = local_180 & ~local_18c;
                    sub_1402d86e0(&local_190);
                    v17 = local_17c;
                    v18 = *(uint32_u *)&local_68[4];
                    v19 = *(uint32_u *)&local_90[4];
                }
            }
        }
        local_1b8 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        local_50 = 0;
        v66 = local_58;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
            local_58 = 0;
        }
        *(uint32_u *)local_90 = 0;
        if (*(uint32_u *)&local_90[4] != 0) {
            *(uint32_u *)&local_90[4] = 0;
            v67 = local_98;
            if (v67 != 0) {
                local_98 = sub_140324c10(v67, 0, 8) /* likely */;
            }
        }
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            sub_1402dae00(local_88, 0);
        }
        v68 = local_78;
        if (v68 != 0) {
            sub_140324820(v68) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v69 = local_98;
        if (v69 != 0) {
            sub_140324820(v69) /* likely */;
        }
        v14 = (struct s_14049fd20_32 *)local_158;
        v16 = 0;
    }
    sub_1404909d0(&local_138, v14);
    if (local_120 != 0) {
        v70 = v14->f0x40_64;
        if (v70 != 0) {
            v14->f0x40_64 = sub_140324c10(v70, 0, 8) /* likely */;
        }
        v14->f0x48_32 = v16;
        sub_140494f90(v14, v14->f0x8_32 - v14->f0x34_32, 0);
    }
    return;
}
