/* sub_1416093f0 @ 0x1416093f0
 * 876 bytes, 50 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160941b sub_141613380
 *   0x141609426 sub_14165ad20
 *   0x14160943a sub_1413c5580
 *   0x14160947e sub_141374040
 *   0x1416094b1 sub_141375120
 *   0x141609574 (indirect)
 *   0x14160959b sub_1414e5060
 *   0x1416095af sub_141494040
 *   0x1416095cb sub_14146d1e0
 *   0x1416095d3 sub_14146db00
 *   0x1416095dd sub_141595220
 *   0x1416095eb (indirect)
 *   0x1416095fc sub_14135f680
 *   0x141609608 (indirect)
 *   0x141609622 (indirect)
 *   0x14160963c (indirect)
 *   0x14160964e sub_14135f700
 *   0x141609677 sub_141466550
 *   0x14160968e (indirect)
 *   0x1416096cd (indirect)
 *   0x1416096e2 (indirect)
 *   0x1416096eb sub_14135f700
 *   0x1416096fb (indirect)
 *   0x14160970a (indirect)
 *   0x141609714 sub_14146db00
 *   0x141609724 (indirect)
 *   0x14160972f sub_14137b5a0
 * structure: 25 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021a68 "ImageCreator is null in UpdateImageSubstitution"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416093f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416093f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416093f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_2) == 104, "");

struct s_1416093f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416093f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_0) == 48, "");

struct s_1416093f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416093f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_33) == 28, "");

struct s_1416093f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_1416093f0_38 * */
    uint8_t _pad_0xe8[56];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_34) == 296, "");

struct s_1416093f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_35) == 16, "");

struct s_1416093f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_36) == 24, "");

struct s_141595220_0; /* likely: accessed elsewhere (types.h) */

struct s_1416093f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_37) == 24, "");

struct s_141494040_0; /* likely: accessed elsewhere (types.h) */

struct s_1416093f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_38) == 332, "");

struct s_1416093f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_39) == 32, "");

struct s_1416093f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_40) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416093f0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416093f0_41) == 8, "");

// 0x1416093f0 sub_1416093f0 (876 bytes)
// likely: that there is no result (heuristic)
void sub_1416093f0(struct s_1416093f0_0 *a1, uint64_t a2, struct s_1416093f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1416093f0_34 *v1;
    void *v2, *v8, *v13, *v17, *v18, *v20, *v26, *v28, *v29, *v31, *v33;
    uint64_t v3, v4, v5, v6, v12, v16, v30, v35;
    struct s_1416093f0_35 *v7;
    int64_t v9, v11;
    struct s_1416093f0_36 *v10;
    uint8_t v14, v15;
    uint32_t v19, v38;
    struct s_141595220_0 *v21;
    struct s_1416093f0_37 *v22;
    struct s_1416093f0_39 *v23;
    struct s_1416093f0_40 *v24;
    bool v25;
    struct s_14135f700_0 *v27;
    struct s_1416093f0_41 *v32;
    struct s_141494040_0 *v34;
    struct s_141613380_2 *v36;
    struct s_1416093f0_33 *v37;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 != NULL) {
        v1 = (struct s_1416093f0_34 *)a3->f0x60_64;
        v2 = (void *)v1->f0x120_64;
        if (v2 == NULL) {
            return;
        }
        sub_141374040(&local_78, *(uint64_u *)*(uint64_u *)a4);
        if (*(uint64_u *)v2 == 0) {
            v3 = local_78;
            v4 = 0;
        } else {
            v5 = local_78 & 0xfffffffffffffffc;
            v6 = sub_141375120(v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff, 5381);
            v7 = *(ptr_u *)v2;
            v8 = (void *)v7 + 16;
            v9 = v7->f0x8_64 & v6;
            v10 = v8 + (v9 << 5);
            if (v10->f0x0_64 == -2) {
                v3 = local_78;
                v4 = 0;
            } else if (v10->f0x8_64 != (uint64_t)v9) {
                v3 = local_78;
                v4 = 0;
            } else {
                v3 = local_78;
                v11 = v9;
                for (;;) {
                    if (v10->f0x8_64 == (uint64_t)v9) {
                        v12 = (v10->f0x10_64 & 0xfffffffffffffffc) + 12;
                        v13 = (void *)v12;
                        do {
                            v14 = *(uint8_t *)v13;
                            v15 = *(uint8_t *)(v13 + ((v3 & 0xfffffffffffffffc) + 12 - v12));
                            if (v14 != v15) break;
                            v13 = v13 + 1;
                        } while (v15 != 0);
                        if (v14 == v15) break;
                    }
                    v11 = v10->f0x0_64;
                    if (v11 == -1) {
                        v4 = 0;
                        goto L_b19;
                    }
                    v10 = v8 + (v11 << 5);
                }
                if (v11 < 0) {
                    v4 = 0;
                } else {
                    v4 = ((v11 + 1) << 5) + (uint64_t)v7;
                }
            }
        }
    L_b19:
        v16 = v4 == 0 ? 0 : v4 + 8;
        v17 = (void *)(v3 & 0xfffffffffffffffc);
        v18 = v17 + 8;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
        if (v16 == 0) {
            return;
        }
        v21 = (struct s_141595220_0 *)a5;
        v22 = *(ptr_u *)v16;
        if (v21 != NULL) {
            v23 = (struct s_1416093f0_39 *)sub_141595220(v21);
            v24 = (struct s_1416093f0_40 *)VCALL(v1, 67)(v1) /* likely */;
            v25 = v24 == NULL;
            if (!v25) {
                sub_14135f680(v24);
            }
            v26 = (void *)v23->f0x18_64;
            if ((uint32_t)VCALL(v26, 3)(v26) /* likely */ == 0) {
                v27 = (struct s_14135f700_0 *)VCALL(&v24->f0x18_64, 3)((void *)v24 + 24, 11) /* likely */;
                if (v27 != NULL) {
                    sub_14135f700(v27);
                }
                if (v27 == NULL) {
                    shadow_2 = 0x21000;
                    sub_141466550(&shadow_2, "ImageCreator is null in UpdateImageSubstitution") /* likely */;
                    v28 = NULL;
                    goto L_b37;
                }
                v29 = *(ptr_u *)&g_14251f348;
                v30 = VCALL(v29, 15)(v29, v1) /* likely */;
                local_60 = 3;
                local_58 = v30;
                v31 = (void *)v24->f0x18_64;
                local_50 = 1;
                local_4c = 1;
                local_48 = 0;
                local_38 = 0;
                v32 = (struct s_1416093f0_41 *)VTCALL(v31, 3)((void *)v24 + 24, 11) /* likely */;
                v28 = (void *)VCALL(v32, 4)(v32, &local_60, v23->f0x18_64) /* likely */;
                sub_14135f700(v32);
            } else {
                v28 = (void *)v23->f0x18_64;
                if (v28 == NULL) goto L_b37;
                VCALL(v28, 1)(v28) /* likely */;
            }
            if (v28 != NULL) {
                VCALL(v28, 1)(v28) /* likely */;
            }
        L_b37:
            v33 = (void *)v22->f0x10_64;
            if (v33 != NULL) {
                VCALL(v33, 2)(v33) /* likely */;
            }
            v22->f0x10_64 = (uint64_t)v28;
            sub_14146db00(v1);
            if (v28 != NULL) {
                VCALL(v28, 2)(v28) /* likely */;
            }
            if (!v25) {
                sub_14137b5a0(v24);
            }
        } else {
            v34 = (struct s_141494040_0 *)sub_1414e5060(v1);
            if (v34 != NULL) {
                sub_141494040(v34, v22);
                v35 = v1->f0xe0_64 + 331;
                *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
                sub_14146d1e0(v1, *(uint64_u *)*(uint64_u *)a4);
                sub_14146db00(v1);
            }
        }
    } else {
        v36 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v36, sub_141613380(local_70, 1507, v36));
        v37 = (struct s_1416093f0_33 *)local_68;
        v38 = v37->f0x18_32;
        v37->f0x18_32 = v38 - 1;
        if (v38 == 1) {
            sub_1413c5580(v37);
            return;
        }
    }
    return;
}
