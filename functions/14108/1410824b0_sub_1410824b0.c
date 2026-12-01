/* sub_1410824b0 @ 0x1410824b0
 * 1032 bytes, 61 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082502 sub_1410034f0
 *   0x141082586 sub_140faf190
 *   0x1410825b8 sub_140fa4050
 *   0x141082657 sub_140fbc430
 *   0x1410826c1 sub_140fbc4f0
 *   0x141082731 sub_140fadaf0
 *   0x1410827ac EnterCriticalSection (import)
 *   0x1410827c3 LeaveCriticalSection (import)
 *   0x141082802 LeaveCriticalSection (import)
 *   0x141082822 sub_140fa5080
 *   0x141082862 (indirect)
 *   0x1410828a6 SetEvent (import)
 * structure: 39 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_1410824b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410824b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint64_t f0x30_64; /* struct s_1410824b0_32 * */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_0) == 80, "");

struct s_1410824b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410824b0_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_3) == 16, "");

struct s_1410824b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_1) == 36, "");

struct s_1410034f0_3; /* likely: accessed elsewhere (types.h) */

struct s_1410824b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410824b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_32) == 16, "");

struct s_1410824b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_33) == 36, "");

struct s_1410824b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_34) == 12, "");

struct s_1410824b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_35) == 336, "");

struct s_1410824b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_36) == 604, "");

struct s_1410824b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410824b0_37 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410824b0_37) == 24, "");

// 0x1410824b0 sub_1410824b0 (1032 bytes)
// likely: the result (heuristic)
int32_t sub_1410824b0(struct s_1410824b0_0 *a1, struct s_1410824b0_1 *a2, struct s_1410034f0_3 *a3, struct s_1410824b0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v13, v14, v15, v19, v20, v24, v25, v26, v32, v35, v36, v40, v41, v44, v46, v47, v49;
    void *v2, *v3, *v8, *v17, *v27, *v28, *v29, *v30, *v34, *v45;
    struct s_1410824b0_32 *v5;
    uint64_t v6, v7, v9, v18, v21, v39, v48;
    struct s_1410824b0_33 *v10;
    float v11;
    uint128_t v12, v22;
    struct s_1410824b0_34 *v16;
    struct s_1410824b0_35 *v23;
    struct s_1410824b0_36 *v31;
    int32_t v33, v38, v43;
    struct s_1410824b0_37 *v37;
    bool v42;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint16_t local_8c;
    uint32_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_32;
    v2 = (void *)a5;
    local_8c = 1;
    v3 = (void *)a1 + 32;
    local_88 = v1;
    local_90 = 0;
    sub_1410034f0(v2, v3, &local_90, a3);
    if (a1->f0x48_32 != 0) {
        v4 = a2->f0x20_32;
        v5 = (struct s_1410824b0_32 *)a1->f0x30_64;
        v6 = ((uint64_t)a1->f0x38_32 << 4) + (uint64_t)v5;
        if ((uint64_t)v5 != v6) {
            while (v5->f0x0_32 != v4) {
                v5 = (void *)v5 + 16;
                if ((uint64_t)v5 == v6) break;
            }
        }
        if (*(uint64_u *)(v5->f0x8_64 + 16) != 0) {
            v7 = a1->f0x48_64;
            v8 = *(ptr_u *)&g_pGameSyncMgr;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 255;
            local_50 = 255;
            local_48 = 0;
            sub_140faf190(v8, v7, v2, &local_94, &local_70);
            v9 = local_70;
            v10 = (struct s_1410824b0_33 *)v5->f0x8_64;
            if (v10->f0x10_64 == 0) {
                v11 = 0.0f;
            } else {
                v12 = local_94;
                shadow_0 = v10->f0x20_32;
                local_98 = 0;
                sub_140fa4050((void *)v10 + 16, v12, &shadow_0, &local_98);
                v11 = as_f32(local_98);
                v10->f0x20_32 = shadow_0;
                if (!f32_lessgreater(v11, 1.0f)) {
                    if (v9 == 0) goto L_b23;
                }
            }
            v13 = a4->f0x8_32;
            v14 = *(uint32_u *)&local_80[8] & 0xfffffffc;
            *(ptr_u *)local_80 = a1;
            v15 = ((uint32_t)(v9 != 0) ^ 1) | v14;
            *(uint32_u *)&local_80[8] = v15 & 0xffffff03;
            v16 = (struct s_1410824b0_34 *)a4->f0x0_64;
            v17 = (void *)v16 + (uint64_t)v13 * 24;
            if (v16 != v17) {
                while (v16->f0x0_64 != (uint64_t)a1 || ((uint8_t)(v15 ^ v16->f0x8_32) & 1) != 0) {
                    v16 = (void *)v16 + 24;
                    if (v16 == v17) break;
                }
            }
            v18 = v16 == v17 ? 0 : (uint64_t)v16 + 16;
            if (v18 == 0) {
                v19 = a4->f0xc_32;
                if (v13 >= v19) {
                    if ((uint8_t)sub_140fbc430(a4, v19 == 0 ? 1 : (v19 >> 1) + v19) == 0) goto L_b23;
                }
                if (v13 < a4->f0xc_32) {
                    v20 = a4->f0x8_32;
                    a4->f0x8_32 = v20 + 1;
                    v21 = a4->f0x0_64 + (uint64_t)v20 * 24;
                    if (v21 != 0) {
                        v22 = *(uint128_u *)local_80;
                        *(float_u *)(v21 + 16) = v11;
                        *(uint128_u *)v21 = v22;
                    }
                }
            } else {
                *(float_u *)v18 = v11;
            }
        }
    }
L_b23:
    v23 = (struct s_1410824b0_35 *)a6;
    if (v23 == NULL) {
        return 1;
    }
    v24 = v23->f0x148_32;
    v25 = v23->f0x14c_32;
    if (v24 >= v25) {
        if ((uint8_t)sub_140fbc4f0(v23, v25 == 0 ? 1 : (v25 >> 1) + v25) == 0) {
            return 52;
        }
    }
    if (v24 >= v23->f0x14c_32) {
        return 52;
    }
    v26 = v23->f0x148_32;
    v27 = (void *)(v23->f0x140_64 + (uint64_t)v26 * 40);
    v23->f0x148_32 = v26 + 1;
    if (v27 == NULL) {
        return 52;
    }
    *(uint64_u *)v27 = 0;
    v28 = v27 + 8;
    *(uint64_u *)v28 = 0;
    *(uint32_u *)(v27 + 16) = 0;
    v29 = v27 + 24;
    *(uint64_u *)v29 = 0;
    v30 = v27 + 32;
    *(uint64_u *)v30 = 0;
    *(uint64_u *)v28 = a1 == NULL ? 0 : (uint64_t)a1 + 24;
    *(uint64_u *)v27 = a1->f0x40_64;
    sub_140fadaf0(v3, v27);
    if (a1->f0x4c_8 != 4) {
        return 1;
    }
    v31 = *(ptr_u *)&g_142517bf8;
    v32 = a1->f0x48_32;
    for (;;) {
        v33 = v31->f0x210_32;
        if (v33 < 0) {
            v34 = (void *)v31 + 536;
            EnterCriticalSection(v34) /* likely */;
            if ((int32_t)v31->f0x210_32 < 0) break;
            LeaveCriticalSection(v34) /* likely */;
        } else {
            v35 = v31->f0x210_32;
            v31->f0x210_32 = (uint32_t)v33 == v35 ? (uint32_t)(v33 + 1) : v35;
            if ((uint32_t)v33 == v35) break;
        }
    }
    v36 = v31->f0x258_32;
    if (v36 == 0) {
        v37 = NULL;
    } else {
        v37 = *(ptr_u *)(v31->f0x250_64 + ((uint64_t)(v32 % v36) << 3));
        if (v37 != NULL) {
            while (v37->f0x10_32 != v32) {
                v37 = (struct s_1410824b0_37 *)v37->f0x8_64;
                if (v37 == NULL) break;
            }
        }
        if (v37 != NULL) {
            v37->f0x14_32 = v37->f0x14_32 + 1;
        }
    }
    v38 = v31->f0x210_32;
    if (v38 < 0) {
        LeaveCriticalSection((void *)v31 + 536) /* likely */;
    } else {
        v39 = (uint32_t)v38;
        for (;;) {
            v40 = v39 - 1;
            v41 = v31->f0x210_32;
            v42 = (uint32_t)v39 == v41;
            v31->f0x210_32 = v42 ? v40 : v41;
            if (v42) break;
            v43 = v31->f0x210_32;
            if (v43 <= -1) {
                LeaveCriticalSection((void *)v31 + 536) /* likely */;
                goto L_b47;
            }
            v39 = (uint32_t)v43;
        }
        if (v40 == 0 && (int32_t)v31->f0x240_32 >= 1) {
            SetEvent(v31->f0x248_64) /* likely */;
        }
    }
L_b47:
    v44 = *(uint32_u *)v30;
    v45 = v27 + 36;
    v46 = *(uint32_u *)v45;
    if (v44 >= v46) {
        if ((uint8_t)sub_140fa5080(v29, v46 == 0 ? 1 : (v46 >> 1) + v46) == 0) goto L_b52;
    }
    if (v44 < *(uint32_u *)v45) {
        v47 = *(uint32_u *)v30;
        *(uint32_u *)v30 = v47 + 1;
        v48 = *(uint64_u *)v29 + ((uint64_t)v47 << 3);
        if (v48 != 0) {
            *(ptr_u *)v48 = v37;
            v37->f0x14_32 = v37->f0x14_32 + 1;
        }
    }
L_b52:
    v49 = v37->f0x14_32;
    v37->f0x14_32 = v49 - 1;
    if (v49 == 1) {
        VCALL(v37, 3)(v37) /* likely */;
    }
    return 1;
}
