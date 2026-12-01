/* sub_1405689a0 @ 0x1405689a0
 * 1079 bytes, 59 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405689c2 (indirect)
 *   0x1405689fd (indirect)
 *   0x140568a92 memmove (import)
 *   0x140568ae1 (indirect)
 *   0x140568b20 sub_140324c10
 *   0x140568b3a memcpy (import)
 *   0x140568bca sub_140324c10
 *   0x140568beb memcpy (import)
 *   0x140568bfa sub_1403c4d50
 *   0x140568c36 sub_140324c10
 *   0x140568c57 memcpy (import)
 *   0x140568c66 sub_1403c4d50
 *   0x140568c89 sub_1403963c0
 *   0x140568c9e sub_140324820
 *   0x140568cb4 sub_140324820
 *   0x140568cc3 sub_140568ef0
 *   0x140568d13 sub_140324c10
 *   0x140568d34 memcpy (import)
 *   0x140568d43 sub_1403c4d50
 *   0x140568d65 sub_1403963c0
 *   0x140568d7c sub_140324820
 *   0x140568da9 sub_140324c10
 *   0x140568db9 sub_140324820
 * structure: 31 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bf27f0 u"BreakAllConnections (%s) : %s in LinksFrom array, but does n..."
 *   0x141bf2880 u"BreakAllConnections (%s) : LinksFrom array not empty!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1405689a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405689a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[556];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[28];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405689a0_0) == 672, "");

struct s_1405689a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405689a0_32) == 668, "");

struct s_1405689a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405689a0_33) == 12, "");

struct s_1405689a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[556];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405689a0_34) == 628, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405689a0 sub_1405689a0 (1079 bytes)
// likely: the result (heuristic)
uint64_t sub_1405689a0(struct s_1405689a0_0 *a1)
{
    uint64_t v1, v14, v16, v17, v20, v21, v27, v29, v31, v33, v34, v36, v38, v39;
    int32_t v2, v5, v6, v10, v13, v15, v18, v23, v28, v32, v37;
    void *v3, *v12, *v24;
    struct s_1405689a0_32 *v4;
    int64_t v7, v25;
    struct s_1405689a0_33 *v8;
    uint32_t v9, v11, v19, v26, v30, v35;
    struct s_1405689a0_34 *v22;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    VCALL(a1, 6)(a1, 1) /* likely */;
    shadow_0 = 0;
    if ((int32_t)a1->f0x270_32 >= 1) {
        shadow_1 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x268_64 + v1 + 8);
            if (v3 == NULL) goto continue_b15;
            VCALL(v3, 6)(v3, 1) /* likely */;
            v4 = *(ptr_u *)(a1->f0x268_64 + v1 + 8);
            shadow_2 = (uint64_t)&v4->f0x290_64;
            v5 = v4->f0x298_32;
            if (v5 == 0) goto continue_b15;
            v6 = 0;
            v7 = 0;
            v8 = (void *)v4 + 656;
            v9 = *(uint64_u *)v4->f0x290_64 != (uint64_t)a1;
            v10 = 0;
            do {
                v11 = v6 + 1;
                v7 = v7 + 1;
                if (v7 < v5) {
                    v12 = (void *)(v8->f0x0_64 + (v7 << 3));
                    while (v9 == (*(uint64_u *)v12 != (uint64_t)a1)) {
                        v11 = v11 + 1;
                        v7 = v7 + 1;
                        if (v7 >= v5) break;
                        v12 = v12 + 8;
                    }
                }
                v13 = v11 - v6;
                if (v9 == 0) goto continue_b13;
                if (v10 != v6) {
                    v14 = v8->f0x0_64;
                    memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v6 << 3), (int64_t)v13 << 3) /* likely */;
                    v8 = (struct s_1405689a0_33 *)shadow_2;
                }
                v10 = v10 + v13;
            continue_b13:
                v6 = v11;
                v9 = v9 ^ 1;
            } while (v7 < v5);
            v8->f0x8_32 = v10;
            v1 = shadow_1;
            v2 = shadow_0;
        continue_b15:
            *(uint64_u *)(a1->f0x268_64 + v1 + 8) = 0;
            v15 = v2 + 1;
            shadow_0 = v15;
            v1 = v1 + 16;
            shadow_1 = v1;
            v2 = v15;
        } while (v2 < (int32_t)a1->f0x270_32);
    }
    VCALL(a1, 212)(a1) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((void *)&local_48 == &a1->f0x290_64) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = a1->f0x298_32;
        *(uint32_u *)local_40 = 0;
        if (v18 < 1) {
            v16 = 0;
            v17 = 0;
        } else {
            *(uint32_u *)&local_40[4] = v18;
            v17 = sub_140324c10(0, (uint32_t)(v18 << 3), 8) /* likely */;
            local_48 = v17;
            memcpy(v17, a1->f0x290_64, (int64_t)(int32_t)a1->f0x298_32 << 3) /* likely */;
            v19 = a1->f0x298_32;
            *(uint32_u *)local_40 = v19;
            v16 = v19;
        }
    }
    if ((int32_t)v16 >= 1) {
        v20 = v17;
        v21 = (uint32_t)v16;
        do {
            v22 = *(ptr_u *)v20;
            if (v22 == NULL) goto continue_b41;
            v23 = v22->f0x270_32;
            if (v23 >= 1) {
                v24 = (void *)(v22->f0x268_64 + 8);
                v25 = 0;
                do {
                    if (*(uint64_u *)v24 == (uint64_t)a1) {
                        v16 = sub_140568ef0(v22, a1);
                        goto continue_b41;
                    }
                    v25 = v25 + 1;
                    v24 = v24 + 16;
                } while (v25 < v23);
            }
            if (v22->f0x38_32 != -1) {
                sub_1403c4d50((void *)v22 + 72, &local_58);
                v26 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v27 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v27;
                v28 = *(uint32_u *)local_50;
                if (v28 == 0) {
                    v26 = v28;
                } else {
                    memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                    v26 = *(uint32_u *)local_50;
                }
            }
            v29 = v26 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_68);
                v30 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v31 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v31;
                v32 = *(uint32_u *)local_60;
                if (v32 == 0) {
                    v30 = v32;
                } else {
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                    v30 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BreakAllConnections (%s) : %s in LinksFrom array, but does not connect.", v30 != 0 ? local_68 : (uint64_t)&g_141a682c0, v29) /* likely */;
            *(uint64_u *)local_60 = 0;
            v33 = local_68;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v34 = local_58;
            if (v34 == 0) {
                v16 = sub_140568ef0(v22, a1);
            } else {
                sub_140324820(v34) /* likely */;
                local_58 = 0;
                v16 = sub_140568ef0(v22, a1);
            }
        continue_b41:
            v20 = v20 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (a1->f0x298_32 != 0) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_58);
            v35 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v36 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v36;
            v37 = *(uint32_u *)local_50;
            if (v37 == 0) {
                v35 = v37;
            } else {
                memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                v35 = *(uint32_u *)local_50;
            }
        }
        v16 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BreakAllConnections (%s) : LinksFrom array not empty!", v35 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v38 = local_58;
        if (v38 != 0) {
            v16 = sub_140324820(v38) /* likely */;
        }
    }
    a1->f0x298_32 = 0;
    if (a1->f0x29c_32 != 0) {
        a1->f0x29c_32 = 0;
        v39 = a1->f0x290_64;
        if (v39 != 0) {
            v16 = sub_140324c10(v39, 0, 8) /* likely */;
            a1->f0x290_64 = v16;
        }
    }
    if (v17 != 0) {
        v16 = sub_140324820(v17) /* likely */;
    }
    return v16;
}
