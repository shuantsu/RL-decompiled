/* sub_14102a990 @ 0x14102a990
 * 1253 bytes, 81 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102aa60 sub_14102a990
 *   0x14102ab0b (indirect)
 *   0x14102ab18 sub_140fef7d0
 *   0x14102ab48 sub_140fd4cf0
 *   0x14102aca6 (indirect)
 *   0x14102acb3 sub_140fef7d0
 *   0x14102ace3 sub_140fd4cf0
 * structure: 37 ifs, 0 switches, 7 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238ff2c g_14238ff2c read 4
 *   0x14238ff30 g_14238ff30 read 4
 *   0x14238ffe4 g_14238ffe4 read 4
 *   0x14238ffe8 g_14238ffe8 read 4
 *   0x14238ffec g_14238ffec read 4
 *   0x14238fff0 g_14238fff0 read 4
 *   0x14238fff4 g_14238fff4 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_14102a990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a990_0) == 144, "");

// 0x14102a990 sub_14102a990 (1253 bytes)
// likely: the result (heuristic)
uint64_t sub_14102a990(struct s_14102a990_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v6, *v14, *v21, *v24, *v26, *v29, *v47, *v49, *v52;
    uint64_t v2, v4, v8, v9, v10, v16, v18, v31, v33, v36, v38, v40, v42, v54, v56, v59, v61;
    uint8_t v3, v11, v12, v13, v17, v32, v37, v41, v55, v60;
    uint32_t v5, v7, v15, v19, v20, v22, v34, v39, v43, v44, v45, v57, v62;
    float v23, v25, v46, v48;
    int32_t v27, v28, v35, v50, v51, v58;
    bool v30, v53;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78;
    uint8_t local_70;
    uint64_t local_68;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x88_64;
    *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238fff4;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == 81) break;
            if (v5 >= v3) {
                v2 = 0;
                goto L_b5;
            }
            v4 = v5;
        }
        v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v4 << 2);
    }
L_b5:
    v6 = a2 + 1;
    if (!((*(uint32_u *)(v2 != 0 ? v2 : (uint64_t)shadow_0) >> ((uint32_t)*(uint8_t *)v6 & 0x1f)) & 1)) {
        return 82;
    }
    v7 = a6;
    v8 = a5;
    if (*(uint8_t *)a4 != 0) {
        v9 = a1->f0x70_64;
        if (v9 != 0) {
            v10 = sub_14102a990(v9, a2, a3, a4, v8, v7) /* likely */;
            if ((uint32_t)v10 != 1) {
                return v10;
            }
        }
        *(uint8_t *)a4 = 0;
    }
    v11 = *(uint8_t *)a2;
    v12 = *(uint8_t *)v6;
    if (v11 == 144) {
        v13 = *(uint8_t *)(a2 + 4);
    } else if (((v11 - 128) & 0xdf) != 0) {
        v13 = 255;
    } else {
        v13 = *(uint8_t *)(a2 + 4);
    }
    v14 = (void *)a1->f0x88_64;
    local_70 = v13;
    v15 = *(uint32_u *)&g_14238ff2c;
    local_68 = 0;
    local_90 = v8;
    local_88 = v7;
    local_80 = a3;
    local_78 = v12;
    *(uint32_u *)shadow_0 = v15;
    if (v14 == NULL) {
        v16 = 0;
    } else {
        v17 = *(uint8_t *)v14;
        v18 = 0;
        for (;;) {
            v19 = v18 + 1;
            if (*(uint8_t *)(v14 + v19) == 31) break;
            if (v19 >= v17) {
                v16 = 0;
                goto L_b19;
            }
            v18 = v19;
        }
        v16 = (((uint64_t)v17 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v18 << 2) + (uint64_t)v14;
    }
L_b19:
    v20 = *(uint32_u *)(v16 != 0 ? v16 : (uint64_t)shadow_0);
    v21 = (void *)a1->f0x28_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 31;
    v22 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = v22;
    if ((uint8_t)VTCALL(v21, 3)((void *)a1 + 40, shadow_0, v14) /* likely */ == 0) {
        v23 = 0.0f;
    } else {
        v23 = as_f32((uint32_t)sub_140fef7d0((void *)a1 + 40, (uint16_t)v22));
    }
    v24 = (void *)a1->f0x50_64;
    if (v24 != NULL && (*(uint64_u *)v24 >> 31) & 1) {
        v23 = v23 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v22, &local_90));
    }
    if (!(v23 > 0.0f)) {
        v25 = v23 - 0.5f;
    } else {
        v25 = v23 + 0.5f;
    }
    v26 = a2 + 4;
    v27 = f32_to_i32_trunc(v25) + (*(uint8_t *)v26 + v20);
    if (v27 > -1) {
        v28 = v27 > 127 ? 127 : v27;
    } else {
        v28 = 0;
    }
    v29 = (void *)a1->f0x88_64;
    local_b8 = *(uint32_u *)&g_14238ffe4;
    v30 = v29 == NULL;
    if (v30) {
        v31 = 0;
    } else {
        v32 = *(uint8_t *)v29;
        v33 = 0;
        for (;;) {
            v34 = v33 + 1;
            if (*(uint8_t *)(v29 + v34) == 77) break;
            if (v34 >= v32) {
                v31 = 0;
                goto L_b37;
            }
            v33 = v34;
        }
        v31 = (((uint64_t)v32 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v33 << 2) + (uint64_t)v29;
    }
L_b37:
    v35 = *(uint32_u *)(v31 != 0 ? v31 : (uint64_t)&local_b8);
    local_b0 = *(uint32_u *)&g_14238ffe8;
    if (v30) {
        v36 = 0;
    } else {
        v37 = *(uint8_t *)v29;
        v38 = 0;
        for (;;) {
            v39 = v38 + 1;
            if (*(uint8_t *)(v29 + v39) == 78) break;
            if (v39 >= v37) {
                v36 = 0;
                goto L_b42;
            }
            v38 = v39;
        }
        v36 = (((uint64_t)v37 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v38 << 2) + (uint64_t)v29;
    }
L_b42:
    if (v28 > *(int32_u *)(v36 != 0 ? v36 : (uint64_t)&local_b0) || v28 < v35) {
        return 82;
    }
    local_a8 = *(uint32_u *)&g_14238ff30;
    if (v30) {
        v40 = 0;
    } else {
        v41 = *(uint8_t *)v29;
        v42 = 0;
        for (;;) {
            v43 = v42 + 1;
            if (*(uint8_t *)(v29 + v43) == 32) break;
            if (v43 >= v41) {
                v40 = 0;
                goto L_b49;
            }
            v42 = v43;
        }
        v40 = (((uint64_t)v41 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v42 << 2) + (uint64_t)v29;
    }
L_b49:
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 32;
    v44 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = v44;
    v45 = *(uint32_u *)(v40 != 0 ? v40 : (uint64_t)&local_a8);
    if ((uint8_t)VCALL(&a1->f0x28_64, 3)((void *)a1 + 40, shadow_0, v29) /* likely */ == 0) {
        v46 = 0.0f;
    } else {
        v46 = as_f32((uint32_t)sub_140fef7d0((void *)a1 + 40, (uint16_t)v44));
    }
    v47 = (void *)a1->f0x50_64;
    if (v47 != NULL && (*(uint64_u *)v47 >> 32) & 1) {
        v46 = v46 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v44, &local_90));
    }
    if (!(v46 > 0.0f)) {
        v48 = v46 - 0.5f;
    } else {
        v48 = v46 + 0.5f;
    }
    v49 = a2 + 5;
    v50 = f32_to_i32_trunc(v48) + (*(uint8_t *)v49 + v45);
    if (v50 > 0) {
        v51 = v50 > 127 ? 127 : v50;
    } else {
        v51 = 1;
    }
    v52 = (void *)a1->f0x88_64;
    local_a0 = *(uint32_u *)&g_14238ffec;
    v53 = v52 == NULL;
    if (v53) {
        v54 = 0;
    } else {
        v55 = *(uint8_t *)v52;
        v56 = 0;
        for (;;) {
            v57 = v56 + 1;
            if (*(uint8_t *)(v52 + v57) == 79) break;
            if (v57 >= v55) {
                v54 = 0;
                goto L_b68;
            }
            v56 = v57;
        }
        v54 = (((uint64_t)v55 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v56 << 2) + (uint64_t)v52;
    }
L_b68:
    v58 = *(uint32_u *)(v54 != 0 ? v54 : (uint64_t)&local_a0);
    local_98 = *(uint32_u *)&g_14238fff0;
    if (v53) {
        v59 = 0;
    } else {
        v60 = *(uint8_t *)v52;
        v61 = 0;
        for (;;) {
            v62 = v61 + 1;
            if (*(uint8_t *)(v52 + v62) == 80) break;
            if (v62 >= v60) {
                v59 = 0;
                goto L_b75;
            }
            v61 = v62;
        }
        v59 = (((uint64_t)v60 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v61 << 2) + (uint64_t)v52;
    }
L_b75:
    if (v51 <= *(int32_u *)(v59 != 0 ? v59 : (uint64_t)&local_98) && v51 >= v58) {
        *(uint8_t *)v26 = v28;
        *(uint8_t *)v49 = v51;
        return 1;
    }
    return 82;
}
