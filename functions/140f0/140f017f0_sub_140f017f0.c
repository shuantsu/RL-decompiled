/* sub_140f017f0 @ 0x140f017f0
 * 1002 bytes, 58 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8880
 * calls:
 *   0x140f01850 sub_140324c10
 *   0x140f01877 memcpy (import)
 *   0x140f01883 atexit
 *   0x140f018a5 sub_14053b0c0
 *   0x140f018b1 sub_14053e3c0
 *   0x140f018fd sub_1408db2a0
 *   0x140f01909 sub_1408ddd90
 *   0x140f01959 sub_140324c10
 *   0x140f0197c memcpy (import)
 *   0x140f019c8 sub_140324c10
 *   0x140f019e9 memcpy (import)
 *   0x140f019f8 sub_1403c4d50
 *   0x140f01a33 sub_140324c10
 *   0x140f01a53 memcpy (import)
 *   0x140f01a92 sub_140324820
 *   0x140f01aaf sub_140324820
 *   0x140f01ae8 sub_140324c10
 *   0x140f01b09 memcpy (import)
 *   0x140f01b18 sub_1403c4d50
 *   0x140f01b53 sub_140324c10
 *   0x140f01b73 memcpy (import)
 *   0x140f01bb2 sub_140324820
 *   0x140f01bcf sub_140324820
 * structure: 33 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e84a80 u"<invalid>"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x142517808 g_142517808 read|write 8
 *   0x142517810 g_142517810 read|write 4
 *   0x142517814 g_142517814 write 4
 *   0x142517818 g_142517818 read|write 4
 * interface:
 *   signature: i64@rax sub_140f017f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f017f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017f0_0) == 16, "");

struct s_140f017f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f017f0_32 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140f017f0_34 * */
    uint64_t f0x288_64; /* struct s_140f017f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017f0_1) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f017f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f017f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017f0_32) == 136, "");

struct s_140f017f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017f0_33) == 60, "");

struct s_140f017f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f017f0_34) == 60, "");

// 0x140f017f0 sub_140f017f0 (1002 bytes)
// likely: the result (heuristic)
struct s_140f017f0_0 *sub_140f017f0(struct s_140f017f0_0 *a1, struct s_140f017f0_1 *a2)
{
    uint32_t v1, v16, v20, v22, v34, v38, v40;
    uint64_t v2, v8, v12, v13, v14, v15, v17, v19, v23, v24, v26, v30, v31, v32, v33, v35, v37, v41, v42;
    int32_t v3, v11, v18, v25, v27, v29, v36;
    bool v4;
    void *v5, *v7;
    struct s_140f017f0_32 *v6, *v9;
    struct s_140f017f0_34 *v10;
    uint8_t v21, v39;
    struct s_140f017f0_33 *v28;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    v1 = *(uint32_u *)&g_142517818;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142517818 = v1 | 1;
        *(uint64_u *)&g_142517808 = 0;
        *(uint32_u *)&g_142517810 = 10;
        *(uint32_u *)&g_142517814 = 10;
        v2 = sub_140324c10(0, 20, 8) /* likely */;
        *(uint64_u *)&g_142517808 = v2;
        v3 = *(uint32_u *)&g_142517810;
        if (v3 != 0) {
            memcpy(v2, u"<invalid>", (int64_t)v3 << 1) /* likely */;
        }
        atexit(sub_141a49c30);
    }
    v4 = a2 == NULL;
    if (!v4) {
        v5 = *(ptr_u *)&g_1424f66a0;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v5 = *(ptr_u *)&g_1424f66a0;
            if (v5 == NULL) goto L_b22;
        }
        v6 = (struct s_140f017f0_32 *)a2->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v5) goto L_b22;
            v6 = (struct s_140f017f0_32 *)v6->f0x80_64;
        }
        if (!v4) {
            v7 = *(ptr_u *)&g_1424ff820;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
                v7 = *(ptr_u *)&g_1424ff820;
                if (v7 == NULL) goto L_b40;
            }
            v8 = (uint64_t)&a2->f0x50_64;
            for (;;) {
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) goto L_b17;
                if (v9 == v7) break;
                v8 = (uint64_t)&v9->f0x80_64;
            }
        L_b40:
            v10 = (struct s_140f017f0_34 *)a2->f0x280_64;
            if (v10 == NULL) {
                v11 = *(uint32_u *)&g_142517810;
                local_30 = 0;
                local_28 = v11;
                local_24 = v11;
                if (v11 < 1) {
                    v12 = 0;
                    v13 = 0;
                    v14 = 0;
                } else {
                    v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_30 = v12;
                    v13 = v12;
                    v14 = v12;
                }
                if (v11 != 0) {
                    memcpy(v12, *(uint64_u *)&g_142517808, (int64_t)v11 << 1) /* likely */;
                    v14 = v13;
                }
                v15 = (uint64_t)&local_30;
                v16 = 16;
            } else {
                if (v10->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v10 + 72, &local_40);
                } else {
                    local_40 = 0;
                    *(uint32_u *)local_38 = 16;
                    *(uint32_u *)&local_38[4] = 16;
                    v17 = sub_140324c10(0, 32, 8) /* likely */;
                    local_40 = v17;
                    v18 = *(uint32_u *)local_38;
                    if (v18 != 0) {
                        memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                    }
                }
                v14 = local_40;
                v15 = (uint64_t)&local_40;
                v16 = 72;
            }
            a1->f0x0_64 = v14;
            *(uint64_u *)v15 = 0;
            v19 = v15 + 8;
            a1->f0x8_32 = *(uint32_u *)v19;
            a1->f0xc_32 = *(uint32_u *)(v15 + 12);
            *(uint64_u *)v19 = 0;
            v20 = v16 | 4;
            if (((uint8_t)v20 & 0x10) == 0) {
                v21 = v20;
            } else {
                v22 = v20 & 0xffffffef;
                local_48 = v22;
                v23 = local_30;
                if (v23 == 0) {
                    v21 = v22;
                } else {
                    sub_140324820(v23) /* likely */;
                    v21 = v22;
                }
            }
            if ((v21 & 8) == 0) {
                return a1;
            }
            *(uint64_u *)local_38 = 0;
            v24 = local_40;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
            return a1;
        }
    }
L_b17:
    v25 = *(uint32_u *)&g_142517810;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v25;
    a1->f0xc_32 = v25;
    if (v25 < 1) {
        v26 = 0;
    } else {
        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
        a1->f0x0_64 = v26;
    }
    v27 = a1->f0x8_32;
    if (v27 == 0) {
        return a1;
    }
    memcpy(v26, *(uint64_u *)&g_142517808, (int64_t)v27 << 1) /* likely */;
    return a1;
L_b22:
    v28 = (struct s_140f017f0_33 *)a2->f0x288_64;
    if (v28 == NULL) {
        v29 = *(uint32_u *)&g_142517810;
        local_30 = 0;
        local_28 = v29;
        local_24 = v29;
        if (v29 < 1) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else {
            v30 = sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
            local_30 = v30;
            v31 = v30;
            v32 = v30;
        }
        if (v29 != 0) {
            memcpy(v30, *(uint64_u *)&g_142517808, (int64_t)v29 << 1) /* likely */;
            v32 = v31;
        }
        v33 = (uint64_t)&local_30;
        v34 = 2;
    } else {
        if (v28->f0x38_32 != -1) {
            sub_1403c4d50((void *)v28 + 72, &local_40);
        } else {
            local_40 = 0;
            *(uint32_u *)local_38 = 16;
            *(uint32_u *)&local_38[4] = 16;
            v35 = sub_140324c10(0, 32, 8) /* likely */;
            local_40 = v35;
            v36 = *(uint32_u *)local_38;
            if (v36 != 0) {
                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
            }
        }
        v32 = local_40;
        v33 = (uint64_t)&local_40;
        v34 = 33;
    }
    a1->f0x0_64 = v32;
    *(uint64_u *)v33 = 0;
    v37 = v33 + 8;
    a1->f0x8_32 = *(uint32_u *)v37;
    a1->f0xc_32 = *(uint32_u *)(v33 + 12);
    *(uint64_u *)v37 = 0;
    v38 = v34 | 4;
    if (((uint8_t)v38 & 2) == 0) {
        v39 = v38;
    } else {
        v40 = v38 & 0xfffffffd;
        local_48 = v40;
        v41 = local_30;
        if (v41 == 0) {
            v39 = v40;
        } else {
            sub_140324820(v41) /* likely */;
            v39 = v40;
        }
    }
    if ((v39 & 1) == 0) {
        return a1;
    }
    *(uint64_u *)local_38 = 0;
    v42 = local_40;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return a1;
}
