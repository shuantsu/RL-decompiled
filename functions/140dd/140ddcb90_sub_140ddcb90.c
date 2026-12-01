/* sub_140ddcb90 @ 0x140ddcb90
 * 1026 bytes, 52 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddcc08 sub_1402ef0f0
 *   0x140ddcc4c sub_1402d86e0
 *   0x140ddcc8d sub_1403a7030
 *   0x140ddccb5 sub_1403a7030
 *   0x140ddcce1 sub_1403a7030
 *   0x140ddcd0b wcslen (import)
 *   0x140ddcd3b sub_140324c10
 *   0x140ddcd57 memcpy (import)
 *   0x140ddcd76 sub_1402d7bd0
 *   0x140ddcd96 sub_140324c10
 *   0x140ddcdc5 sub_1402d86e0
 *   0x140ddcdfa sub_1402d6180
 *   0x140ddce25 sub_140324c10
 *   0x140ddce6d (indirect)
 *   0x140ddce91 sub_1402d7bd0
 *   0x140ddceb1 sub_140324c10
 *   0x140ddcee2 sub_140324c10
 *   0x140ddcefe memcpy (import)
 *   0x140ddcf22 sub_140324c10
 *   0x140ddcf3c sub_1402d5820
 *   0x140ddcf4b sub_140324820
 *   0x140ddcf5e sub_140324820
 *   0x140ddcf6f sub_140324820
 * structure: 26 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e49470 u"Engine.StartupPackages"
 *   0x141e494a0 u"Package"
 *   0x141e494b0 u"Client"
 *   0x141e494c0 u"Server"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b9700 g_1423b9700 addr
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140ddcb90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140ddcb90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcb90_0) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140ddcb90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcb90_32) == 44, "");

struct s_140ddcb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcb90_33) == 28, "");

struct s_140ddcb90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcb90_34) == 56, "");

struct s_140ddcb90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcb90_35) == 24, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x140ddcb90 sub_140ddcb90 (1026 bytes)
// likely: that there is no result (heuristic)
void sub_140ddcb90(struct s_140ddcb90_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    struct s_140ddcb90_35 *v2;
    struct class_141b6a350 *v3;
    int32_t v4, v5, v6, v7, v12, v17, v27, v28, v29, v30;
    uint64_t v8, v9, v11, v13, v14, v15, v19, v22, v24, v25, v26, v31, v32;
    void *v10, *v23;
    struct s_140ddcb90_32 *v16, *v18;
    uint32_t v20, v21;
    struct s_140ddcb90_34 *v33;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3 != 0;
    if (v1 || (*(uint32_u *)&g_1423b8e18 == a3 && *(uint32_u *)&g_1423b8e00 == a3 && *(uint32_u *)&g_1423c1778 != a3)) {
        local_68 = 0;
        local_60 = 12;
        local_5c = 12;
        v2 = (struct s_140ddcb90_35 *)sub_140324c10(0, 24, 8) /* likely */;
        local_68 = (uint64_t)v2;
        *(uint64_u *)v2 = 0x72006100740053;
        *(uint64_u *)((void *)v2 + 8) = 0x5f007000750074;
        v2->f0x10_64 = 0x43004f004c;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        if (!v1) {
            v3 = *(ptr_u *)&g_1423e7a08;
            if ((uint32_t)v3->vt->vf2(v3, v2, 0, &local_88, 0) /* likely */ == 0) goto L_b45;
        }
        v4 = a1->f0x8_32;
        v5 = v4 + 1;
        a1->f0x8_32 = v5;
        v6 = a1->f0xc_32;
        if (v5 > v6) {
            v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
            a1->f0xc_32 = v7;
            v8 = a1->f0x0_64;
            if (v8 != 0 || v7 >= 1) {
                a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
            }
        }
        v9 = ((int64_t)v4 << 4) + a1->f0x0_64;
        shadow_3 = v9;
        *(uint64_u *)v9 = 0;
        v10 = (void *)(v9 + 8);
        *(uint32_u *)v10 = 12;
        *(uint32_u *)(v9 + 12) = 12;
        v11 = sub_140324c10(0, 24, 8) /* likely */;
        *(uint64_u *)v9 = v11;
        v12 = *(uint32_u *)v10;
        if (v12 != 0) {
            memcpy(v11, v2, (int64_t)v12 << 1) /* likely */;
        }
    L_b45:
        local_78 = 0;
        local_70 = 8;
        local_6c = 8;
        v13 = sub_140324c10(0, 16, 8) /* likely */;
        local_78 = v13;
        *(uint64_u *)v13 = 0x72006100740053;
        *(uint64_u *)((void *)v13 + 8) = 0x7000750074;
        sub_1402d5820(a1, &local_78);
        v14 = local_78;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        *(uint64_u *)local_80 = 0;
        v15 = local_88;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_88 = 0;
        }
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        v16 = (struct s_140ddcb90_32 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"Engine.StartupPackages", 0, 1, a2 != 0 ? a2 : (uint64_t)&g_1423b9700);
        if (v16 == NULL) {
            return;
        }
        local_58 = (uint64_t)v16;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)v16 + 16;
        local_40 = 0xffffffff;
        local_3c = 0;
        local_38 = 0;
        if (v16->f0x28_32 == 0) {
            v17 = 0;
            v18 = v16;
        } else {
            sub_1402d86e0(&local_50);
            v17 = local_3c;
            v18 = (struct s_140ddcb90_32 *)local_58;
        }
        local_30 = (uint64_t)v16;
        local_28 = (uint64_t)v16;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v17 < 0) break;
            if (v17 >= *(int32_u *)(local_48 + 24)) break;
            v19 = (int64_t)v17 << 5;
            if ((uint32_t)sub_1403a7030(v18->f0x0_64 + v19, u"Package") == 0) {
                v20 = *(uint32_u *)&g_1423b8e04;
                if (v20 != 0 || *(uint32_u *)&g_1423b8e2c != v20) {
                    if ((uint32_t)sub_1403a7030(v18->f0x0_64 + v19, u"Client") != 0) goto L_b18;
                    v21 = *(uint32_u *)&g_1423b8e04;
                } else {
                    v21 = v20;
                }
                if (v21 == 0 && *(uint32_u *)&g_1423b8e30 == v21) goto continue_b33;
                if ((uint32_t)sub_1403a7030(v18->f0x0_64 + v19, u"Server") == 0) goto continue_b33;
            }
        L_b18:
            v22 = v19 + v18->f0x0_64;
            if (*(uint32_u *)(v22 + 16) == 0) {
                v23 = (void *)&g_141a682c0;
                v24 = 0;
            } else {
                v23 = *(ptr_u *)(v22 + 8);
                if (v23 == NULL) {
                    v24 = 0;
                } else if (*(uint16_u *)v23 == 0) {
                    v24 = 0;
                } else {
                    v24 = (uint32_t)(wcslen(v23) /* likely */ + 1);
                }
            }
            local_88 = 0;
            *(uint32_u *)local_80 = v24;
            *(uint32_u *)&local_80[4] = v24;
            if ((int32_t)v24 < 1) {
                v25 = 0;
                v26 = 0;
            } else {
                v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                local_88 = v25;
                v26 = v25;
            }
            if ((uint32_t)v24 != 0) {
                memcpy(v25, v23, (int64_t)(int32_t)v24 << 1) /* likely */;
            }
            v27 = a1->f0x8_32;
            v28 = v27 + 1;
            a1->f0x8_32 = v28;
            v29 = a1->f0xc_32;
            if (v28 > v29) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                a1->f0xc_32 = v30;
                v31 = a1->f0x0_64;
                if (v31 != 0 || v30 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                }
            }
            v32 = ((int64_t)v27 << 4) + a1->f0x0_64;
            *(uint64_u *)v32 = v26;
            local_88 = 0;
            *(uint32_u *)(v32 + 8) = v24;
            *(uint32_u *)(v32 + 12) = v24;
            *(uint64_u *)local_80 = 0;
        continue_b33:
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v17 = local_3c;
            v18 = (struct s_140ddcb90_32 *)local_58;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v33 = (struct s_140ddcb90_34 *)local_28;
            sub_1402d6180(v33, v33->f0x8_32 - v33->f0x34_32, 1);
        }
    }
    return;
}
