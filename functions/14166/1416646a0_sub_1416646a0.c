/* sub_1416646a0 @ 0x1416646a0
 * 760 bytes, 41 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416646c8 sub_14164e4b0
 *   0x1416646f2 sub_14164b860
 *   0x141664727 sub_1416413a0
 *   0x1416647bb sub_141572050
 *   0x1416647ee sub_141572050
 *   0x1416647fd sub_14163b970
 *   0x141664826 sub_141613380
 *   0x141664838 sub_14165ad40
 *   0x14166484b sub_1413c5580
 *   0x141664888 sub_141623400
 *   0x1416648a3 sub_141576ad0
 *   0x1416648d3 (indirect)
 *   0x1416648dc sub_141650390
 *   0x1416648f0 sub_141623400
 *   0x141664942 sub_141576ad0
 *   0x141664969 (indirect)
 *   0x141664972 sub_141650390
 * structure: 20 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416646a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416646a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416646a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_32) == 40, "");

struct s_1416646a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416646a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_33) == 48, "");

struct s_1416646a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416646a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_34) == 48, "");

struct s_1416646a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_1416646a0_36 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_1416646a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_35) == 640, "");

struct s_1416646a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64; /* struct s_14163b970_1 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_36) == 208, "");

struct s_1416646a0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_37) == 40, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b970_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b970_1; /* likely: accessed elsewhere (types.h) */

struct s_1416646a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_38) == 208, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416646a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416646a0_39) == 28, "");

// 0x1416646a0 sub_1416646a0 (760 bytes)
// likely: that there is no result (heuristic)
void sub_1416646a0(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v11, v14, v16, v21;
    struct s_1416646a0_32 *v2, *v6;
    void *v3, *v22, *v25, *v26, *v28;
    uint32_t v5, v7, v20, v23, v24, v27;
    struct s_1416646a0_36 *v8;
    struct s_1416646a0_35 *v9, *v18;
    struct s_1416646a0_33 *v10;
    bool v12;
    struct s_1416646a0_37 *v13;
    struct s_14163b970_0 *v15;
    struct s_1416646a0_38 *v17;
    struct s_1416646a0_39 *v19;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a2;
    sub_14164e4b0(a1, a2);
    v2 = *(ptr_u *)a1;
    v3 = a1 + 56;
    local_60 = (uint64_t)a1;
    v4 = *(uint64_u *)(*(uint64_u *)(v2->f0x20_64 + 40) + 40);
    local_58 = 0;
    local_68 = v4;
    sub_14164b860(v3, &local_50);
    v5 = local_50;
    local_58 = local_58 + 1;
    v6 = *(ptr_u *)a1;
    v7 = v5 & 0x1f;
    if (v7 == 0) {
        v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x20_64 + 40) + 40) + 632);
    } else if (v7 == 8 || v7 == 9) {
        v8 = (struct s_1416646a0_36 *)local_40;
    } else {
        v8 = (struct s_1416646a0_36 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v6->f0x20_64 + 40) + 40), &local_50);
    }
    if (v8 != NULL) {
        v9 = *(ptr_u *)(*(uint64_u *)(v6->f0x20_64 + 40) + 40);
        if ((uint64_t)v8 == v9->f0x1d8_64) {
            v8 = (struct s_1416646a0_36 *)v9->f0x1e0_64;
        }
        if (v8 != NULL) {
            if (v1 > v8->f0x40_64 + v8->f0x28_64) {
                v10 = (struct s_1416646a0_33 *)v6->f0x20_64;
                local_80 = 0;
                local_88 = 72;
                local_78 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 40) + 480) + 200);
                sub_141576ad0(v3, &local_88);
                goto L_b35;
            }
            v11 = v1 - 1 + v8->f0x58_32;
            v12 = (int64_t)v11 < 0;
            if (v12) {
                v13 = (struct s_1416646a0_37 *)sub_141572050(v8->f0x30_64, v11);
            } else {
                v14 = v8->f0x28_64;
                if (v11 < v14) {
                    v13 = (struct s_1416646a0_37 *)sub_141572050(v8->f0x30_64, v11);
                } else {
                    v13 = (struct s_1416646a0_37 *)(v8->f0x38_64 + 16 + ((uint32_t)v11 - v14) * 56);
                }
            }
            if (v12) {
                v15 = (struct s_14163b970_0 *)sub_141572050(v8->f0x30_64, v11);
            } else {
                v16 = v8->f0x28_64;
                if (v11 < v16) {
                    v15 = (struct s_14163b970_0 *)sub_141572050(v8->f0x30_64, v11);
                } else {
                    v15 = (struct s_14163b970_0 *)(v8->f0x38_64 + 16 + ((uint32_t)v11 - v16) * 56);
                }
            }
            v17 = (struct s_1416646a0_38 *)sub_14163b970(v15, v8->f0x80_64);
            if (v17 == NULL) {
                v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
                sub_14165ad40(v18, sub_141613380(&local_88, 1014, v18), &g_142025710);
                v19 = (struct s_1416646a0_39 *)local_80;
                v20 = v19->f0x18_32;
                v19->f0x18_32 = v20 - 1;
                if (v20 != 1) goto L_b35;
                sub_1413c5580(v19);
                goto L_b35;
            }
            v21 = v17->f0xc8_64;
            if ((v13->f0x0_32 & 0x3e0) != 32) {
                v22 = (void *)v13->f0x20_64;
                if (v22 == NULL || (*(uint8_t *)v22 & 0xf) != 4) {
                    local_78 = v21;
                    local_80 = 0;
                    v23 = (((uint32_t)sub_141623400(a1, v21) & 0xfffffff7) << 5) | 8;
                    goto L_b26;
                }
            }
            local_78 = (uint64_t)v17;
            local_80 = 0;
            v23 = (((uint32_t)sub_141623400(a1, v21) & 0xfffffff7) << 5) | 9;
        L_b26:
            local_88 = v23;
            sub_141576ad0(v3, &local_88);
            if ((uint8_t)(v23 & 0x1f) < 10) goto L_b35;
            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
                goto L_b35;
            }
            v24 = *(uint32_u *)0;
            *(uint32_u *)0 = v24 - 1;
            if (v24 != 1) goto L_b35;
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, 0) /* likely */;
            goto L_b35;
        }
    }
    local_88 = 0;
    local_80 = 0;
    sub_141576ad0(v3, &local_88);
L_b35:
    if (v7 < 10) {
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) == 0) {
        sub_141650390(&local_50);
    } else {
        v26 = (void *)local_48;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = *(ptr_u *)&g_14251f348;
            VCALL(v28, 12)(v28, v26) /* likely */;
        }
    }
    return;
}
