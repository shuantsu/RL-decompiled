/* sub_140505450 @ 0x140505450
 * 871 bytes, 56 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140505492 sub_1403e2db0
 *   0x1405054c0 sub_14054e610
 *   0x1405054d4 sub_1409ae810
 *   0x1405054df sub_1409b5100
 *   0x140505516 (indirect)
 *   0x140505532 sub_14028edf0
 *   0x140505551 sub_140506210
 *   0x140505560 sub_14050b7e0
 *   0x140505568 sub_1409ae6a0
 *   0x1405055a1 (indirect)
 *   0x1405055d3 sub_1403963c0
 *   0x1405055e6 (indirect)
 *   0x140505610 sub_1403963c0
 *   0x140505625 sub_140324820
 *   0x14050562b sub_14039fd60
 *   0x140505641 (indirect)
 *   0x14050565f (indirect)
 *   0x14050567d sub_1403963c0
 *   0x140505696 sub_140324820
 *   0x14050569e (indirect)
 *   0x1405056bc sub_1403963c0
 *   0x1405056d5 sub_140324820
 *   0x1405056f8 (indirect)
 *   0x14050571b (indirect)
 *   0x14050573f (indirect)
 *   0x140505747 (indirect)
 *   0x14050575c (indirect)
 *   0x14050577d sub_1403963c0
 *   0x140505796 sub_140324820
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd3448 u"Incomplete"
 *   0x141bd3460 u"Missing"
 *   0x141bd3470 u"%s cached shader map for material %s, quality %d, compiling."
 *   0x141bd34f0 u"Material %s has outdated uniform expressions; regenerating."
 *   0x141bd36a0 u"Failed to find shader map for default material %s!  Please m..."
 *   0x141bd3760 u"Can't compile %s with seekfree loading path on console, will..."
 *   0x141bd38f0 u"Failed to compile default material %s!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140505450(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140505450_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_1) == 16, "");

struct s_140505450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140505450_32 * */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64; /* struct s_1404f7550_1 * */
    uint8_t _pad_0xb0[32];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_0) == 209, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_140505450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_32) == 12, "");

struct s_1404f7550_1; /* likely: accessed elsewhere (types.h) */

struct s_140505450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140505450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_34) == 12, "");

struct s_140505450_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_35) == 12, "");

struct s_140505450_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_36) == 12, "");

struct s_140505450_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505450_37) == 12, "");

// 0x140505450 sub_140505450 (871 bytes)
// likely: the result (heuristic)
uint64_t sub_140505450(struct s_140505450_0 *a1, struct s_140505450_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    struct s_140505450_32 *v2, *v3, *v4, *v7, *v19, *v29;
    uint32_t v5, v20, v30;
    struct s_1404f7550_1 *v6;
    void *v8, *v17;
    struct s_140505450_34 *v9;
    uint64_t v10, v11, v12, v14, v15, v16, v18, v22, v23, v24, v26, v28;
    struct s_140505450_33 *v13;
    struct s_140505450_37 *v21;
    struct s_140505450_36 *v25;
    struct s_140505450_35 *v27;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a3;
    if ((a1->f0xa4_32 | a1->f0xa0_32 | a1->f0x9c_32 | a1->f0x98_32) == 0) {
        *(uint128_u *)&a1->f0x98_32 = *(uint128_u *)sub_1403e2db0(&local_48);
    }
    if ((a2->f0xc_32 | a2->f0x8_32 | a2->f0x4_32 | a2->f0x0_32) == 0) {
        *(uint128_u *)a2 = *(uint128_u *)&a1->f0x98_32;
    }
    sub_14054e610(v1);
    v2 = (struct s_140505450_32 *)a1->f0x90_64;
    if (v2 != NULL) {
        sub_1409ae810(v2);
    }
    v3 = (struct s_140505450_32 *)sub_1409b5100(a2, a3);
    v4 = (struct s_140505450_32 *)a1->f0x90_64;
    if (v4 != v3) {
        a1->f0x90_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        if (v4 != NULL) {
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
        }
    }
    if ((a1->f0xd0_8 & 0x20) != 0 && a1->f0x90_64 != 0) {
        if ((uint32_t)sub_14028edf0() != 0) {
            v6 = (struct s_1404f7550_1 *)a1->f0xa8_64;
            if (v6 != NULL) {
                v7 = (struct s_140505450_32 *)a1->f0x90_64;
                if ((uint32_t)sub_140506210((void *)v7 + 264) != 0) {
                    sub_14050b7e0(v7, v6);
                }
            }
            sub_1409ae6a0(a1->f0x90_64);
            return 1;
        }
    }
    v8 = (void *)a1->f0x0_64;
    if ((a1->f0xd0_8 & 0x20) == 0) {
        v9 = (struct s_140505450_34 *)VTCALL(v8, 63)(a1, &local_48) /* likely */;
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Material %s has outdated uniform expressions; regenerating.", v10) /* likely */;
        local_40 = 0;
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v12 = a1->f0x90_64 == 0 ? (uint64_t)u"Missing" : (uint64_t)u"Incomplete";
        v13 = (struct s_140505450_33 *)VTCALL(v8, 63)(a1, &local_48) /* likely */;
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s cached shader map for material %s, quality %d, compiling.", v12, v14, a4) /* likely */;
        local_40 = 0;
        v11 = (uint64_t)&g_141a682c0;
    }
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v16 = sub_14039fd60();
    v17 = (void *)a1->f0x0_64;
    if (((uint32_t)v16 & 0x3fffe) == 0) {
        v18 = VTCALL(v17, 1)(a1, a2, v1, a4, (void *)a1 + 144, 0, 0) /* likely */;
        if ((uint32_t)v18 != 0) {
            return v18;
        }
        v19 = (struct s_140505450_32 *)a1->f0x90_64;
        if (v19 != NULL) {
            a1->f0x90_64 = 0;
            v20 = v19->f0x8_32;
            v19->f0x8_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v19, 0)(v19, v20) /* likely */;
            }
        }
        if ((uint32_t)VCALL(a1, 21)(a1) /* likely */ == 0) {
            return (uint32_t)v18;
        }
        v21 = (struct s_140505450_37 *)VCALL(a1, 63)(a1, &local_48) /* likely */;
        if (v21->f0x8_32 != 0) {
            v11 = v21->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to compile default material %s!", v11) /* likely */;
        local_40 = 0;
        v22 = local_48;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        return (uint32_t)v18;
    }
    v23 = VTCALL(v17, 21)(a1) /* likely */;
    v24 = *(uint64_u *)(a1->f0x0_64 + 504);
    if ((uint32_t)v23 == 0) {
        v25 = (struct s_140505450_36 *)((fn_t)v24)(a1, &local_48) /* likely */;
        if (v25->f0x8_32 != 0) {
            v11 = v25->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Can't compile %s with seekfree loading path on console, will attempt to use default material instead", v11) /* likely */;
        local_40 = 0;
        v26 = local_48;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
    } else {
        v27 = (struct s_140505450_35 *)((fn_t)v24)(a1, &local_48) /* likely */;
        if (v27->f0x8_32 != 0) {
            v11 = v27->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find shader map for default material %s!  Please make sure cooking was successful.", v11) /* likely */;
        local_40 = 0;
        v28 = local_48;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    }
    v29 = (struct s_140505450_32 *)a1->f0x90_64;
    if (v29 != NULL) {
        a1->f0x90_64 = 0;
        v30 = v29->f0x8_32;
        v29->f0x8_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v29, 0)(v29, v30) /* likely */;
        }
    }
    return 0;
}
