/* sub_141547350 @ 0x141547350
 * 697 bytes, 42 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141547370 sub_141640f40
 *   0x1415473a5 sub_1416202b0
 *   0x1415473ac sub_141620270
 *   0x1415473ec (indirect)
 *   0x14154745d sub_141577e30
 *   0x141547497 sub_141560fd0
 *   0x1415474a2 sub_141622590
 *   0x1415474f1 sub_141633190
 *   0x1415474fa sub_14154ec20
 *   0x141547523 sub_141650600
 *   0x14154752d sub_141650390
 *   0x141547543 sub_141613380
 *   0x14154754e sub_14165b0e0
 *   0x14154755d sub_1413c5580
 *   0x14154757a sub_141650600
 *   0x141547581 sub_141650390
 *   0x141547598 sub_141640f40
 *   0x1415475be sub_141633190
 *   0x1415475ca sub_14165a770
 *   0x1415475e7 sub_141650600
 *   0x1415475ee sub_141650390
 * structure: 19 ifs, 0 switches, 2 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141547350(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165a770_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141547350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[480];
    uint64_t f0x220_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141547350_1) == 552, "");

struct s_141547350_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141547350_32) == 16, "");

struct s_141547350_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[48];
            uint64_t f0x78_64; /* struct s_141547350_34 * */
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141547350_33) == 136, "");

struct s_141547350_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141547350_34) == 16, "");

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141547350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141547350_35) == 28, "");

// 0x141547350 sub_141547350 (697 bytes)
// likely: that there is no result (heuristic)
void sub_141547350(uint64_t a1, struct s_141547350_1 *a2, struct s_141633190_1 *a3, struct s_14165a770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141547350_32 *v1;
    uint32_t v2, v3, v6, v10, v11, v14, v16, v22, v23;
    struct s_141657ce0_2 *v4;
    uint64_t v5, v8, v17, v19, v20;
    void *v7, *v12;
    struct s_141547350_35 *v9;
    struct s_141547350_33 *v13;
    struct s_141547350_34 *v15, *v18, *v21;
    uint64_t local_a0;
    uint8_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_141547350_32 *)sub_141640f40();
    local_68 = v1->f0x0_32;
    local_60 = v1->f0x8_64;
    local_58 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(v1);
        } else {
            sub_1416202b0(v1);
        }
    }
    v3 = a5;
    if (v3 == 0) {
        v4 = (struct s_141657ce0_2 *)sub_141640f40();
        v5 = a6;
        local_98 = 0;
        local_a0 = v5;
        v6 = 0;
    } else {
        if (v3 != 1) {
            v7 = (void *)a2->f0x220_64;
            v8 = a6;
            local_48 = 0;
            local_40 = 0;
            if ((uint8_t)VCALL(v7, 12)(v7, v8 + 32, &local_48) /* likely */ == 0) {
                sub_14165b0e0(a2, sub_141613380(&local_88, 1116, a2));
                v9 = (struct s_141547350_35 *)local_80;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                v11 = local_48;
                if ((uint8_t)(v11 & 0x1f) < 10) goto L_b35;
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    sub_141650390(&local_48);
                    goto L_b35;
                }
                sub_141650600(&local_48);
                goto L_b35;
            }
            v12 = (void *)a2->f0x38_64;
            v13 = (struct s_141547350_33 *)local_38;
            v14 = (local_48 & 0x1f) - 12;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = (uint64_t)v12;
            if (v14 > 3 || v13 != NULL) {
                if (v13->f0x40_64 <= v13->f0x80_64) {
                    v15 = (struct s_141547350_34 *)v13->f0x78_64;
                    v16 = v13->f0x80_32;
                } else {
                    v17 = v13->f0x40_64;
                    sub_141577e30(&local_88, v12, v17);
                    v15 = (struct s_141547350_34 *)local_88;
                    v18 = v15;
                    while (v17 != 0) {
                        if (v18 != NULL) {
                            v18->f0x0_32 = 0;
                            v18->f0x8_64 = 0;
                        }
                        v18 = (void *)v18 + 32;
                        v17 = v17 - 1;
                    }
                    v19 = local_80;
                    if (v19 != 0) {
                        v20 = 0;
                        v21 = v15;
                        do {
                            sub_141622590(v21, sub_141560fd0((void *)v13 + 64, v20));
                            v20 = v20 + 1;
                            v21 = (void *)v21 + 32;
                        } while (v20 < v19);
                    }
                    v16 = v19;
                    a4 = (struct s_14165a770_0 *)shadow_3;
                }
            } else {
                v15 = NULL;
                v16 = 0;
            }
            sub_141633190(a2, a3, a6, &local_68, v16, v15, 0);
            sub_14154ec20(&local_88);
            v22 = local_48;
            if ((uint8_t)(v22 & 0x1f) < 10) {
                sub_14165a770(a4, &local_68);
                goto L_b35;
            }
            if (((uint8_t)(v22 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
                sub_14165a770(a4, &local_68);
                goto L_b35;
            }
            sub_141650600(&local_48);
            sub_14165a770(a4, &local_68);
            goto L_b35;
        }
        v4 = (struct s_141657ce0_2 *)a6;
        local_98 = 0;
        local_a0 = 0;
        v6 = 0;
    }
    sub_141633190(a2, a3, v4, &local_68, v6, local_a0, local_98);
    sub_14165a770(a4, &local_68);
L_b35:
    v23 = local_68;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    return;
}
