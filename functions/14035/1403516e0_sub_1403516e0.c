/* sub_1403516e0 @ 0x1403516e0
 * 1771 bytes, 88 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9800, unwind sub_1419b9830, unwind sub_1419b9860, unwind sub_1419b9890, unwind sub_1419b98c0, unwind sub_1419b98f0, unwind sub_1419b9920
 * calls:
 *   0x14035172e (indirect)
 *   0x14035175d (indirect)
 *   0x140351779 (indirect)
 *   0x1403517c4 (indirect)
 *   0x1403517f2 (indirect)
 *   0x14035181d (indirect)
 *   0x14035185c sub_14039e730
 *   0x14035187c wcslen (import)
 *   0x1403518a6 sub_140324c10
 *   0x1403518c6 memcpy (import)
 *   0x1403518de sub_1402d4220
 *   0x140351913 sub_140324c10
 *   0x140351934 memcpy (import)
 *   0x140351968 sub_140324c10
 *   0x140351989 memcpy (import)
 *   0x140351998 sub_1403c4d50
 *   0x1403519bc sub_1402d4340
 *   0x1403519e9 sub_1402d2f70
 *   0x140351a06 sub_1402d7bd0
 *   0x140351a25 sub_140324c10
 *   0x140351a7e sub_1403711f0
 *   0x140351ac6 sub_140324820
 *   0x140351ae4 sub_140324820
 *   0x140351b03 sub_140324820
 *   0x140351b25 sub_140324820
 *   0x140351b47 sub_140324820
 *   0x140351b64 sub_140324820
 *   0x140351b80 sub_140324820
 *   0x140351bb4 sub_140324c10
 *   0x140351bd7 memcpy (import)
 *   0x140351c05 sub_140324c10
 *   0x140351c28 memcpy (import)
 *   0x140351c38 sub_1403c4d50
 *   0x140351c58 wcslen (import)
 *   0x140351c83 sub_140324c10
 *   0x140351c9f memcpy (import)
 *   0x140351cc2 sub_1402ee620
 *   0x140351cdc sub_140324820
 *   0x140351cf8 sub_140324820
 *   0x140351d0f sub_1403ad960
 *   0x140351d34 sub_140396550
 *   0x140351d47 sub_140324820
 *   0x140351d5e sub_140396550
 *   0x140351d86 sub_140324820
 *   0x140351daa sub_140324820
 * structure: 45 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b610c0 u"GetPerObjectConfigSections: class '%s' is not a PerObjectCon..."
 *   0x141b61150 u"GetPerObjectConfigSections called with NULL SearchClass!"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * interface:
 *   signature: void sub_1403516e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403516e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403516e0_1) == 48, "");

struct s_1403516e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403516e0_32) == 404, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1403516e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403516e0_33) == 60, "");

struct s_1403516e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403516e0_34) == 12, "");

struct s_1403516e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403516e0_35) == 60, "");

struct s_1402ee620_3; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403516e0 sub_1403516e0 (1771 bytes)
// likely: that there is no result (heuristic)
void sub_1403516e0(uint64_t a1, struct s_1403516e0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12, *v14, *v16, *v35, *v37, *v59;
    uint64_t v2, v4, v6, v8, v10, v15, v18, v20, v21, v26, v28, v36, v38, v41, v43, v45, v47, v49, v51,
        v55, v57, v60, v61, v62, v63, v65, v66, v67, v68, v69;
    struct s_1403516e0_32 *v13;
    uint32_t v17, v24, v25, v32, v39, v40, v42, v44, v46, v48, v50, v52, v54;
    struct s_1402d4220_0 *v19;
    struct s_1402d4220_1 *v22;
    struct s_1403516e0_33 *v23;
    int32_t v27, v29, v31, v33, v34, v56, v58, v64;
    struct s_1403516e0_34 *v30;
    struct s_1403516e0_35 *v53;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_a8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_50 = v6 != 0 ? v6 : (uint64_t)&local_b8;
    shadow_3 = *(uint64_u *)&g_1424f1ea8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_2 = 1024;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = 0;
    v13 = (struct s_1403516e0_32 *)local_a8;
    if (v13 == NULL) {
        sub_140396550(a2, 767, u"GetPerObjectConfigSections called with NULL SearchClass!") /* likely */;
    } else if ((v13->f0x190_32 & 0x400) == 0) {
        sub_1403ad960(v13, &local_d8, 0);
        sub_140396550(a2, 767, u"GetPerObjectConfigSections: class '%s' is not a PerObjectConfig class!", *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_d0 = 0;
        v14 = (void *)local_d8;
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        if (shadow_3 == *(uint64_u *)&g_1424f1ea8) {
            v15 = sub_1403711f0(v13, &local_a0);
            v16 = *(ptr_u *)v15;
            v17 = 64;
            v18 = local_d8;
        } else {
            v19 = (struct s_1402d4220_0 *)sub_14039e730(&local_60);
            shadow_1 = 1;
            if (*(uint16_u *)&g_1422b1470 == 0) {
                v20 = 0;
            } else {
                v20 = (uint32_t)(wcslen(&g_1422b1470) /* likely */ + 1);
            }
            local_d8 = 0;
            *(uint32_u *)local_d0 = v20;
            *(uint32_u *)&local_d0[4] = v20;
            if ((int32_t)v20 < 1) {
                v21 = 0;
                v18 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_d8 = v21;
                v18 = v21;
            }
            if ((uint32_t)v20 != 0) {
                memcpy(v21, &g_1422b1470, (int64_t)(int32_t)v20 << 1) /* likely */;
            }
            shadow_1 = 3;
            v22 = (struct s_1402d4220_1 *)sub_1402d4220(v19, &local_70, &local_d8);
            shadow_1 = 7;
            v23 = (struct s_1403516e0_33 *)shadow_3;
            if (v23 != NULL) {
                if (v23->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v23 + 72, &local_c8);
                    v24 = *(uint32_u *)local_c0;
                    v25 = 3079;
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v26 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v26;
                    v27 = *(uint32_u *)local_c0;
                    if (v27 == 0) {
                        v24 = v27;
                        v25 = 3079;
                    } else {
                        memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                        v24 = *(uint32_u *)local_c0;
                        v25 = 3079;
                    }
                }
            } else {
                local_c8 = 0;
                *(uint32_u *)local_c0 = 5;
                *(uint32_u *)&local_c0[4] = 5;
                v28 = sub_140324c10(v23, 10, 8) /* likely */;
                local_c8 = v28;
                v29 = *(uint32_u *)local_c0;
                if (v29 == 0) {
                    v24 = v29;
                    v25 = 1031;
                } else {
                    memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                    v24 = *(uint32_u *)local_c0;
                    v25 = 1031;
                }
            }
            shadow_1 = v25 | 8;
            v30 = (struct s_1403516e0_34 *)sub_1402d4340(v22, &local_80, v24 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
            shadow_1 = v25 | 0x18;
            v31 = v30->f0x8_32;
            v32 = (int32_t)-(int32_t)(v31 != 0) + 5;
            sub_1402d2f70(&local_e8, v30, v32);
            v33 = *(uint32_u *)local_e0 + v32;
            *(uint32_u *)local_e0 = v33;
            v34 = *(uint32_u *)&local_e0[4];
            if (v33 <= v34) {
                v35 = (void *)local_e8;
            } else {
                v36 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
                *(uint32_u *)&local_e0[4] = v36;
                v35 = (void *)local_e8;
                if (v35 != NULL || (int32_t)v36 >= 1) {
                    v35 = (void *)sub_140324c10(v35, (uint32_t)(v36 << 1), 8) /* likely */;
                    local_e8 = (uint64_t)v35;
                }
            }
            v37 = v35 + ((int64_t)(v31 == 0 ? v31 : v31 - 1) << 1);
            *(uint64_u *)v37 = 0x69006e0069002e;
            *(uint16_u *)(v37 + 8) = 0;
            v16 = (void *)local_e8;
            local_90 = (uint64_t)v16;
            local_88 = *(uint32_u *)local_e0;
            local_84 = *(uint32_u *)&local_e0[4];
            v15 = (uint64_t)&local_90;
            v17 = v25 | 0x1038;
        }
        local_48 = (uint64_t)v16;
        *(uint64_u *)v15 = 0;
        v38 = v15 + 8;
        v39 = *(uint32_u *)v38;
        local_40 = v39;
        local_3c = *(uint32_u *)(v15 + 12);
        *(uint64_u *)v38 = 0;
        if (((uint8_t)v17 & 0x40) != 0) {
            v40 = v17 & 0xffffffbf;
            shadow_1 = v40;
            local_98 = 0;
            v41 = local_a0;
            if (v41 == 0) {
                v17 = v40;
            } else {
                sub_140324820(v41) /* likely */;
                local_a0 = 0;
                v17 = v40;
            }
        }
        if (((uint8_t)v17 & 0x20) != 0) {
            v42 = v17 & 0xffffffdf;
            shadow_1 = v42;
            v43 = local_90;
            if (v43 == 0) {
                v17 = v42;
            } else {
                sub_140324820(v43) /* likely */;
                v17 = v42;
            }
        }
        if (((uint8_t)v17 & 0x10) != 0) {
            v44 = v17 & 0xffffffef;
            shadow_1 = v44;
            local_78 = 0;
            v45 = local_80;
            if (v45 == 0) {
                v17 = v44;
            } else {
                sub_140324820(v45) /* likely */;
                local_80 = 0;
                v17 = v44;
            }
        }
        if (((uint8_t)v17 & 8) != 0) {
            v46 = v17 & 0xfffffff7;
            shadow_1 = v46;
            *(uint64_u *)local_c0 = 0;
            v47 = local_c8;
            if (v47 == 0) {
                v17 = v46;
            } else {
                sub_140324820(v47) /* likely */;
                local_c8 = 0;
                v17 = v46;
            }
        }
        if (((uint8_t)v17 & 4) != 0) {
            v48 = v17 & 0xfffffffb;
            shadow_1 = v48;
            local_68 = 0;
            v49 = local_70;
            if (v49 == 0) {
                v17 = v48;
            } else {
                sub_140324820(v49) /* likely */;
                local_70 = 0;
                v17 = v48;
            }
        }
        if (((uint8_t)v17 & 2) != 0) {
            v50 = v17 & 0xfffffffd;
            shadow_1 = v50;
            if (v18 == 0) {
                v17 = v50;
            } else {
                sub_140324820(v18) /* likely */;
                v17 = v50;
            }
        }
        if (((uint8_t)v17 & 1) != 0) {
            local_58 = 0;
            v51 = local_60;
            if (v51 != 0) {
                sub_140324820(v51) /* likely */;
                local_60 = 0;
            }
        }
        v52 = shadow_2;
        v53 = (struct s_1403516e0_35 *)local_a8;
        if (v53 != NULL) {
            if (v53->f0x38_32 != -1) {
                sub_1403c4d50((void *)v53 + 72, &local_e8);
                v54 = *(uint32_u *)local_e0;
            } else {
                local_e8 = 0;
                *(uint32_u *)local_e0 = 16;
                *(uint32_u *)&local_e0[4] = 16;
                v55 = sub_140324c10(0, 32, 8) /* likely */;
                local_e8 = v55;
                v56 = *(uint32_u *)local_e0;
                if (v56 == 0) {
                    v54 = v56;
                } else {
                    memcpy(v55, u"<uninitialized>", (int64_t)v56 << 1) /* likely */;
                    v54 = *(uint32_u *)local_e0;
                }
            }
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 5;
            *(uint32_u *)&local_e0[4] = 5;
            v57 = sub_140324c10(v53, 10, 8) /* likely */;
            local_e8 = v57;
            v58 = *(uint32_u *)local_e0;
            if (v58 == 0) {
                v54 = v58;
            } else {
                memcpy(v57, u"None", (int64_t)v58 << 1) /* likely */;
                v54 = *(uint32_u *)local_e0;
            }
        }
        if (v54 == 0) {
            v59 = (void *)&g_141a682c0;
            v60 = 0;
        } else {
            v59 = (void *)local_e8;
            if (v59 == NULL) {
                v60 = 0;
            } else if (*(uint16_u *)v59 == 0) {
                v60 = 0;
            } else {
                v60 = (uint32_t)wcslen(v59) /* likely */ + 1;
            }
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = v60;
        *(uint32_u *)&local_d0[4] = v60;
        if ((int32_t)v60 < 1) {
            v61 = 0;
        } else {
            v61 = sub_140324c10(0, (uint32_t)(v60 << 1), 8) /* likely */;
            local_d8 = v61;
            v60 = *(uint32_u *)local_d0;
        }
        if ((uint32_t)v60 != 0) {
            memcpy(v61, v59, (int64_t)(int32_t)v60 << 1) /* likely */;
        }
        *(uint32_u *)a3 = (uint32_t)sub_1402ee620(*(uint64_u *)&g_1423b0d78, v39 != 0 ? (uint64_t)v16 : (uint64_t)&g_141a682c0, &local_d8, local_50, v52);
        *(uint64_u *)local_d0 = 0;
        v62 = local_d8;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_d8 = 0;
        }
        *(uint64_u *)local_e0 = 0;
        v63 = local_e8;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
        if (v16 != NULL) {
            sub_140324820(v16) /* likely */;
        }
    }
    v64 = *(uint32_u *)local_b0;
    if (v64 >= 1) {
        v65 = 0;
        v66 = v64;
        do {
            v67 = local_b8 + v65;
            *(uint64_u *)(v67 + 8) = 0;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
                *(uint64_u *)v67 = 0;
            }
            v65 = v65 + 16;
            v66 = v66 - 1;
        } while (v66 != 0);
    }
    *(uint64_u *)local_b0 = 0;
    v69 = local_b8;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    return;
}
