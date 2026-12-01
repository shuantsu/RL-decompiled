/* sub_1408968a0 @ 0x1408968a0
 * 928 bytes, 50 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408968e7 sub_140876610
 *   0x14089691f sub_1405b6500
 *   0x14089692b sub_1405ba910
 *   0x140896984 sub_1402d7bd0
 *   0x1408969a8 sub_140324c10
 *   0x1408969e7 sub_14094d1d0
 *   0x140896a06 (indirect)
 *   0x140896a4b sub_1403a9c70
 *   0x140896a5e (indirect)
 *   0x140896a9c sub_1402d7bd0
 *   0x140896ac0 sub_140324c10
 *   0x140896b01 sub_1405b61e0
 *   0x140896b0d sub_1405ba710
 *   0x140896b4f sub_14094d1d0
 *   0x140896b66 (indirect)
 *   0x140896bab sub_1403a9c70
 *   0x140896bbe (indirect)
 *   0x140896c0c sub_140324820
 *   0x140896c1c sub_140324820
 * structure: 30 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb22e0 u"Target"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fbf50 g_1424fbf50 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408968a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408968a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1408968a0_42 * */
    uint8_t _pad_0xf8[128];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_0) == 404, "");

struct s_1408968a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408968a0_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408968a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408968a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408968a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1408968a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_34) == 1608, "");

struct s_1408968a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_1408968a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_35) == 672, "");

struct s_1408968a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_36) == 8, "");

struct s_1408968a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408968a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_37) == 88, "");

struct s_1408968a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408968a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_38) == 136, "");

struct s_1408968a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1408968a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_39) == 1608, "");

struct s_1408968a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_1408968a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_40) == 672, "");

struct s_1408968a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_41) == 8, "");

struct s_1408968a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408968a0_42) == 84, "");

// 0x1408968a0 sub_1408968a0 (928 bytes)
// likely: that there is no result (heuristic)
void sub_1408968a0(struct s_1408968a0_0 *a1)
{
    int32_t v1, v12, v15;
    bool v2;
    uint32_t v3, v6;
    void *v4, *v5, *v9, *v14, *v20, *v23;
    uint64_t v7, v11, v13, v16, v19, v21, v27, v28, v29;
    struct s_1408968a0_32 *v8;
    struct s_1408968a0_33 *v10;
    struct s_1408968a0_35 *v17;
    struct s_1408968a0_36 *v18;
    struct s_1408968a0_37 *v22;
    struct s_1408968a0_38 *v24;
    struct s_1408968a0_40 *v25;
    struct s_1408968a0_41 *v26;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    sub_140876610(a1, &local_58, u"Target");
    v1 = *(uint32_u *)local_50;
    if (v1 < 1) {
        v2 = v1 == 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (void *)local_58;
        v3 = 0;
        v6 = 0;
        v4 = NULL;
        v7 = (uint32_t)v1;
        do {
            v8 = *(ptr_u *)*(uint64_u *)v5;
            if (v8 != NULL) {
                v9 = *(ptr_u *)&g_1424f7dd8;
                if (v9 == NULL) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                    v9 = *(ptr_u *)&g_1424f7dd8;
                    if (v9 == NULL) goto L_b23;
                }
                v10 = (struct s_1408968a0_33 *)v8->f0x50_64;
                if (v10 == NULL) goto L_b9;
                while (v10 != v9) {
                    v10 = (struct s_1408968a0_33 *)v10->f0x80_64;
                    if (v10 == NULL) goto L_b9;
                }
            L_b23:
                v11 = v8->f0x280_64;
                if (v11 != 0) {
                    v12 = v3 + 1;
                    *(uint32_u *)local_60 = v12;
                    if (v12 > (int32_t)v6) {
                        v13 = sub_1402d7bd0((uint32_t)v12, v6, 8);
                        v6 = v13;
                        *(uint32_u *)&local_60[4] = v13;
                        if (v4 != NULL || (int32_t)v13 >= 1) {
                            v4 = (void *)sub_140324c10(v4, (uint32_t)(v13 << 3), 8) /* likely */;
                            local_68 = (uint64_t)v4;
                        }
                    }
                    *(uint64_u *)(v4 + ((int64_t)(int32_t)v3 << 3)) = v11;
                    v3 = v12;
                    goto continue_b14;
                }
            }
        L_b9:
            v14 = *(ptr_u *)v5;
            v15 = v3 + 1;
            *(uint32_u *)local_60 = v15;
            if (v15 > (int32_t)v6) {
                v16 = sub_1402d7bd0((uint32_t)v15, v6, 8);
                v6 = v16;
                *(uint32_u *)&local_60[4] = v16;
                if (v4 != NULL || (int32_t)v16 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v16 << 3), 8) /* likely */;
                    local_68 = (uint64_t)v4;
                }
            }
            *(uint64_u *)(v4 + ((int64_t)(int32_t)v3 << 3)) = *(uint64_u *)v14;
            v3 = v15;
        continue_b14:
            v5 = v5 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
        v2 = *(uint32_u *)local_50 == 0;
        a1 = (struct s_1408968a0_0 *)shadow_0;
    }
    if (v2) {
        v17 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
        while (v17 != NULL) {
            v18 = (struct s_1408968a0_36 *)VCALL(v17, 179)(v17) /* likely */;
            if (v18 != NULL) {
                local_48 = a1->f0x178_64;
                local_40 = (uint64_t)v18;
                local_38 = a1->f0x190_32;
                v19 = *(uint64_u *)(v18->f0x0_64 + 536);
                ((fn_t)v19)(v18, sub_1403a9c70(v18, *(uint64_u *)&g_1424fbf50, 0), &local_48, 0) /* likely */;
            }
            v17 = (struct s_1408968a0_35 *)v17->f0x298_64;
        }
    } else if ((int32_t)v3 >= 1) {
        v20 = v4;
        v21 = v3;
        do {
            v22 = *(ptr_u *)v20;
            if (v22 == NULL) goto continue_b44;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v23 = *(ptr_u *)&g_1424f7ea8;
            if (v23 != NULL) {
                v24 = (struct s_1408968a0_38 *)v22->f0x50_64;
                if (v24 == NULL) goto continue_b44;
                while (v24 != v23) {
                    v24 = (struct s_1408968a0_38 *)v24->f0x80_64;
                    if (v24 == NULL) goto continue_b44;
                }
            }
            v25 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
            if (v25 == NULL) goto continue_b44;
            do {
                v26 = (struct s_1408968a0_41 *)VCALL(v25, 179)(v25) /* likely */;
                if (v26 != NULL) {
                    local_48 = a1->f0x178_64;
                    local_40 = (uint64_t)v22;
                    local_38 = a1->f0x190_32;
                    v27 = *(uint64_u *)(v26->f0x0_64 + 536);
                    ((fn_t)v27)(v26, sub_1403a9c70(v26, *(uint64_u *)&g_1424fbf50, 0), &local_48, 0) /* likely */;
                }
                v25 = (struct s_1408968a0_40 *)v25->f0x298_64;
            } while (v25 != NULL);
        continue_b44:
            v20 = v20 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    a1->f0x188_32 = 0;
    v28 = a1->f0xf0_64 + 80;
    *(uint32_u *)v28 = *(uint32_u *)v28 & 0xfffffffe;
    a1->f0x184_32 = (a1->f0x184_32 & 0xfffffffe) | 4;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    v29 = local_58;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
