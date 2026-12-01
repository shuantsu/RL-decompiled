/* sub_140e2ba10 @ 0x140e2ba10
 * 1595 bytes, 102 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ba4b (indirect)
 *   0x140e2baae sub_140324c10
 *   0x140e2bad6 sub_1402d97d0
 *   0x140e2bb34 sub_140324c10
 *   0x140e2bb4d sub_140324e20
 *   0x140e2bb5c sub_140324820
 *   0x140e2bbd2 sub_140324c10
 *   0x140e2bbf2 sub_140324e20
 *   0x140e2bc33 sub_1403963c0
 *   0x140e2bc5b sub_140324820
 *   0x140e2bc95 sub_140324820
 *   0x140e2bd28 wcslen (import)
 *   0x140e2bd51 sub_140324c10
 *   0x140e2bd70 memcpy (import)
 *   0x140e2bd81 sub_140324820
 *   0x140e2bdbb sub_140324c10
 *   0x140e2bdde memcpy (import)
 *   0x140e2bdf2 sub_140324820
 *   0x140e2be93 wcslen (import)
 *   0x140e2bebc sub_140324c10
 *   0x140e2bed8 memcpy (import)
 *   0x140e2bee7 sub_140324820
 *   0x140e2bf1e sub_140324c10
 *   0x140e2bf3e memcpy (import)
 *   0x140e2bf4f sub_140324820
 *   0x140e2bf8a sub_140346750
 *   0x140e2bfa3 sub_140324820
 *   0x140e2bfbd sub_140324820
 *   0x140e2c006 sub_140324820
 *   0x140e2c02a sub_140324820
 * structure: 44 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140e2ba10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2ba10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ba10_1) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2ba10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2ba10_32) == 104, "");

// 0x140e2ba10 sub_140e2ba10 (1595 bytes)
// likely: that there is no result (heuristic)
void sub_140e2ba10(uint64_t a1, struct s_140e2ba10_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v11, *v37, *v40, *v45, *v56, *v59, *v64;
    int32_t v2, v3, v5, v8, v15, v16, v17, v23, v24, v28, v29, v31, v33, v35, v36, v39, v43, v44, v52,
        v54, v55, v58, v62, v63, v73, v74;
    uint64_t v4, v14, v18, v19, v20, v25, v26, v30, v32, v42, v46, v48, v50, v51, v61, v65, v67, v69,
        v70, v72, v75, v76, v77, v78, v79;
    int64_t v9, v10;
    uint32_t v12, v21, v27, v41, v60, v71;
    bool v13, v22, v34, v47, v49, v53, v66, v68;
    uint16_t v38, v57;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (void *)a2->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 79)(v1, &local_a8) /* likely */;
    shadow_1 = 0;
    v2 = *(uint32_u *)local_a0;
    if (v2 < 1) {
        v3 = v2;
    } else {
        shadow_3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            local_c8 = 0;
            *(uint64_u *)local_c0 = 0;
            local_d8 = 0;
            *(uint64_u *)local_d0 = 0;
            v6 = (void *)(local_a8 + v4);
            local_88 = 0;
            *(uint32_u *)local_80 = 2;
            *(uint32_u *)&local_80[4] = 2;
            v7 = (void *)sub_140324c10(0, 4, 8) /* likely */;
            local_88 = (uint64_t)v7;
            *(uint32_u *)v7 = 58;
            v8 = (uint32_t)sub_1402d97d0(v6, v7, 0, 0, 0xffffffff);
            if (v8 < 0) {
                v9 = *(uint32_u *)local_c0;
                v10 = *(uint32_u *)local_d0;
            } else {
                v11 = v6 + 8;
                v12 = *(uint32_u *)v11;
                v13 = v12 == 0;
                if (v13) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)v6;
                }
                v15 = v13 ? 0 : v12 - 1;
                v16 = v8 < v15 ? v8 : v15;
                v17 = v16 == 0 ? 0 : v16 + 1;
                local_98 = 0;
                *(uint32_u *)local_90 = v17;
                *(uint32_u *)&local_90[4] = v17;
                if (v17 < 1) {
                    v18 = 0;
                    v19 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_98 = v18;
                    v19 = v18;
                }
                if (v17 != 0) {
                    sub_140324e20(v18, v14, (uint32_t)v17) /* likely */;
                }
                v20 = local_c8;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
                local_c8 = v19;
                local_98 = 0;
                *(uint32_u *)local_c0 = v17;
                *(uint32_u *)&local_c0[4] = v17;
                *(uint64_u *)local_90 = 0;
                v21 = *(uint32_u *)v11;
                v22 = v21 == 0;
                v23 = v22 ? 0 : v21 - 1;
                v24 = v8 + 1;
                if (v24 < 0 || v24 > v23) {
                    if (v22) {
                        v25 = (uint64_t)&g_141a682c0;
                    } else {
                        v25 = *(uint64_u *)v6;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v24, 0x7fffffff, v25, v23) /* likely */;
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 0;
                    *(uint32_u *)&local_b0[4] = 0;
                    v26 = 0;
                    v10 = 0;
                    v27 = 0;
                    v9 = *(uint32_u *)local_c0;
                } else {
                    v28 = v23 - v24;
                    v29 = v28 < 2147483647 ? v28 : 2147483647;
                    if (v22) {
                        v30 = (uint64_t)&g_141a682c0;
                    } else {
                        v30 = *(uint64_u *)v6;
                    }
                    v31 = v29 == 0 ? 0 : v29 + 1;
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = v31;
                    *(uint32_u *)&local_b0[4] = v31;
                    if (v31 < 1) {
                        v26 = 0;
                        v9 = (uint32_t)v17;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                        local_b8 = v26;
                        v9 = *(uint32_u *)local_c0;
                    }
                    if (v31 != 0) {
                        sub_140324e20(v26, v30 + ((int64_t)v24 << 1), (uint32_t)v31) /* likely */;
                        v9 = *(uint32_u *)local_c0;
                    }
                    v10 = (uint32_t)v31;
                    v27 = v31;
                    v5 = shadow_1;
                }
                v32 = local_d8;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    v9 = *(uint32_u *)local_c0;
                }
                local_d8 = v26;
                local_b8 = 0;
                *(uint32_u *)local_d0 = v10;
                *(uint32_u *)&local_d0[4] = v27;
                *(uint64_u *)local_b0 = 0;
            }
            *(uint64_u *)local_80 = 0;
            if (v7 != NULL) {
                sub_140324820(v7) /* likely */;
                local_88 = 0;
                v9 = *(uint32_u *)local_c0;
                v10 = *(uint32_u *)local_d0;
            }
            v33 = v9 - 1;
            v34 = (uint32_t)v9 == 0;
            v35 = v34 ? 0 : v33;
            v36 = 0;
            v37 = (void *)local_c8;
            for (;;) {
                if (v36 >= v35) break;
                v38 = *(uint16_u *)v37;
                if (v38 != 32 && v38 != 9) break;
                v36 = v36 + 1;
                v37 = v37 + 2;
            }
            v39 = v35 - v36;
            v40 = (void *)((uint32_t)v9 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
            if (v34) {
                v41 = v33;
                v42 = 0;
            } else {
                v41 = v33;
                v42 = (uint32_t)v33;
            }
            v43 = v34 ? 0 : v41;
            if (v39 > -1) {
                v44 = v39 < v43 ? v39 : v43;
            } else {
                v44 = 0;
            }
            v45 = v40 + (((int32_t)v42 - (int64_t)v44) << 1);
            if (v45 == NULL || *(uint16_u *)v45 == 0) {
                v46 = 0;
            } else {
                v46 = (uint32_t)(wcslen(v45, v42, v40) /* likely */ + 1);
            }
            local_78 = 0;
            *(uint32_u *)local_70 = v46;
            *(uint32_u *)&local_70[4] = v46;
            v47 = (int32_t)v46 < 1;
            if (v47) {
                v48 = 0;
            } else {
                v48 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                local_78 = v48;
                v10 = *(uint32_u *)local_d0;
            }
            v49 = (uint32_t)v46 == 0;
            if (!v49) {
                memcpy(v48, v45, (int64_t)(int32_t)v46 << 1) /* likely */;
                v10 = *(uint32_u *)local_d0;
            }
            v50 = local_c8;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                v10 = *(uint32_u *)local_d0;
            }
            local_c8 = v48;
            local_78 = 0;
            *(uint32_u *)local_c0 = v46;
            *(uint32_u *)&local_c0[4] = v46;
            *(uint64_u *)local_70 = 0;
            local_68 = 0;
            *(uint32_u *)local_60 = v46;
            *(uint32_u *)&local_60[4] = v46;
            if (v47) {
                v51 = 0;
            } else {
                v51 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                local_68 = v51;
                v48 = local_c8;
                v10 = *(uint32_u *)local_d0;
            }
            if (!v49) {
                memcpy(v51, v48, (int64_t)(int32_t)v46 << 1) /* likely */;
                v48 = local_c8;
                v10 = *(uint32_u *)local_d0;
            }
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                v10 = *(uint32_u *)local_d0;
            }
            local_c8 = v51;
            local_68 = 0;
            *(uint32_u *)local_c0 = v46;
            *(uint32_u *)&local_c0[4] = v46;
            *(uint64_u *)local_60 = 0;
            v52 = v10 - 1;
            v53 = (uint32_t)v10 == 0;
            v54 = v53 ? 0 : v52;
            v55 = 0;
            v56 = (void *)local_d8;
            for (;;) {
                if (v55 >= v54) break;
                v57 = *(uint16_u *)v56;
                if (v57 != 32 && v57 != 9) break;
                v55 = v55 + 1;
                v56 = v56 + 2;
            }
            v58 = v54 - v55;
            v59 = (void *)((uint32_t)v10 != 0 ? local_d8 : (uint64_t)&g_141a682c0);
            if (v53) {
                v60 = v52;
                v61 = 0;
            } else {
                v60 = v52;
                v61 = (uint32_t)v52;
            }
            v62 = v53 ? 0 : v60;
            if (v58 > -1) {
                v63 = v58 < v62 ? v58 : v62;
            } else {
                v63 = 0;
            }
            v64 = v59 + (((int32_t)v61 - (int64_t)v63) << 1);
            if (v64 == NULL || *(uint16_u *)v64 == 0) {
                v65 = 0;
            } else {
                v65 = (uint32_t)(wcslen(v64, v61, v59) /* likely */ + 1);
            }
            local_58 = 0;
            *(uint32_u *)local_50 = v65;
            *(uint32_u *)&local_50[4] = v65;
            v66 = (int32_t)v65 < 1;
            if (v66) {
                v67 = 0;
            } else {
                v67 = sub_140324c10(0, (uint32_t)(v65 << 1), 8) /* likely */;
                local_58 = v67;
            }
            v68 = (uint32_t)v65 == 0;
            if (!v68) {
                memcpy(v67, v64, (int64_t)(int32_t)v65 << 1) /* likely */;
            }
            v69 = local_d8;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
            }
            local_d8 = v67;
            local_58 = 0;
            *(uint32_u *)local_d0 = v65;
            *(uint32_u *)&local_d0[4] = v65;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            *(uint32_u *)local_40 = v65;
            *(uint32_u *)&local_40[4] = v65;
            if (v66) {
                v70 = 0;
            } else {
                v70 = sub_140324c10(0, (uint32_t)(v65 << 1), 8) /* likely */;
                local_48 = v70;
                v67 = local_d8;
            }
            if (!v68) {
                memcpy(v70, v67, (int64_t)(int32_t)v65 << 1) /* likely */;
                v67 = local_d8;
            }
            if (v67 != 0) {
                sub_140324820(v67) /* likely */;
            }
            local_d8 = v70;
            local_48 = 0;
            *(uint32_u *)local_d0 = v65;
            *(uint32_u *)&local_d0[4] = v65;
            *(uint64_u *)local_40 = 0;
            v71 = *(uint32_u *)local_c0;
            if ((v71 == 0 ? 0 : v71 - 1) != 0) {
                sub_140346750(*(uint64_u *)(shadow_2 + 96), &local_c8, &local_d8);
                v70 = local_d8;
            }
            *(uint64_u *)local_d0 = 0;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                local_d8 = 0;
            }
            *(uint64_u *)local_c0 = 0;
            v72 = local_c8;
            if (v72 != 0) {
                sub_140324820(v72) /* likely */;
                local_c8 = 0;
            }
            v73 = v5 + 1;
            shadow_1 = v73;
            v4 = shadow_3 + 16;
            shadow_3 = v4;
            v74 = *(uint32_u *)local_a0;
            v5 = v73;
        } while (v5 < v74);
        v3 = v74;
    }
    if (v3 >= 1) {
        v75 = 0;
        v76 = v3;
        do {
            v77 = local_a8 + v75;
            *(uint64_u *)(v77 + 8) = 0;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_140324820(v78) /* likely */;
                *(uint64_u *)v77 = 0;
            }
            v75 = v75 + 16;
            v76 = v76 - 1;
        } while (v76 != 0);
    }
    *(uint64_u *)local_a0 = 0;
    v79 = local_a8;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
    }
    return;
}
