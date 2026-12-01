/* sub_1404be850 @ 0x1404be850
 * 655 bytes, 37 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404be872 sub_140393c60
 *   0x1404be89b sub_1403adea0
 *   0x1404be8c5 sub_140396550
 *   0x1404be93d sub_1402d7a90
 *   0x1404be95c sub_14036f880
 *   0x1404be96c sub_14036d330
 *   0x1404be97e memcpy (import)
 *   0x1404be993 sub_140324820
 *   0x1404be9a1 sub_1404b3770
 *   0x1404bea07 (indirect)
 *   0x1404bea4e sub_1403a6150
 *   0x1404bea59 sub_1402dbf50
 *   0x1404bea80 (indirect)
 *   0x1404beab6 (indirect)
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ba8f30 u"READ STRING: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f5510 g_1424f5510 read 8
 *   0x1424f5518 g_1424f5518 read 4
 * interface:
 *   signature: i32@rax sub_1404be850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404be850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_1) == 12, "");

struct s_1404be850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404be850_33 * */
    uint64_t f0x18_64; /* struct s_1404be850_37 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_0) == 52, "");

struct s_1404be850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404be850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404be850_34 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1404be850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_33) == 208, "");

struct s_1404be850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_34) == 492, "");

struct s_1404be850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404be850_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_35) == 208, "");

struct s_1404be850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_36) == 489, "");

struct s_1404be850_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404be850_38 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_37) == 208, "");

struct s_1404be850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_38) == 492, "");

struct s_1404be850_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be850_39) == 8, "");

// 0x1404be850 sub_1404be850 (655 bytes)
// likely: the result (heuristic)
int32_t sub_1404be850(struct s_1404be850_0 *a1, struct s_1404be850_1 *a2)
{
    uint64_t v1, v4, v6, v7, v9, v10, v16, v19, v22, v23;
    struct s_1404be850_33 *v2, *v14;
    struct s_1404be850_35 *v3;
    void *v5, *v12, *v17, *v18, *v21;
    struct s_1404be850_37 *v8, *v20;
    int32_t v11, v13;
    struct s_1404be850_39 *v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b6;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ STRING: %s", v1) /* likely */;
L_b6:
    v2 = (struct s_1404be850_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x200000) != 0) {
            v3 = (struct s_1404be850_35 *)v2->f0xc8_64;
            if (v3 != NULL && (*(uint8_t *)(v3->f0x50_64 + 488) & 0x40) != 0 && v3->f0xc8_64 == 0) {
                if (a1->f0x28_64 != 0) {
                    local_38 = 0;
                    *(uint64_u *)local_30 = 0;
                    if (a2->f0x8_32 == 0) {
                        v4 = (uint64_t)&g_141a682c0;
                    } else {
                        v4 = a2->f0x0_64;
                    }
                    sub_1402d7a90(v4, &local_38);
                    v5 = (void *)(*(int32_u *)(a1->f0x10_64 + 152) + a1->f0x28_64);
                    sub_14036f880(v5, *(uint32_u *)local_30, v3->f0x74_32) /* likely */;
                    sub_14036d330(v5, *(uint32_u *)local_30, v3->f0x74_32);
                    memcpy(*(uint64_u *)v5, local_38, (int64_t)*(int32_u *)local_30) /* likely */;
                    *(uint64_u *)local_30 = 0;
                    v6 = local_38;
                    if (v6 != 0) {
                        sub_140324820(v6) /* likely */;
                    }
                    return 1;
                }
            }
        }
    }
    v7 = sub_1404b3770(a1);
    a1->f0x30_32 = a1->f0x30_32 + 1;
    if (v7 == 0) {
        return 1;
    }
    v8 = (struct s_1404be850_37 *)a1->f0x18_64;
    if (v8 != NULL && (*(uint32_u *)(v8->f0x50_64 + 488) & 0x100000) != 0) {
        v9 = v8->f0xc8_64;
        if (*(int32_u *)&g_1424f5518 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + *(uint64_u *)&g_1424f5510);
                if ((uint32_t)VCALL(v12, 1)(v12, v9, v7, a2) /* likely */ != 0) {
                    return 1;
                }
                v13 = v11 + 1;
                v10 = v10 + 8;
                v11 = v13;
            } while (v11 < *(int32_u *)&g_1424f5518);
        }
    }
    if (a1->f0x20_64 != 0) {
        v14 = (struct s_1404be850_33 *)a1->f0x10_64;
        if (v14->f0x38_32 == -1) {
            v15 = (struct s_1404be850_39 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v15 = (void *)v14 + 72;
        }
        if (v15->f0x0_64 == 84) {
            v16 = sub_1402dbf50();
            if (*(uint64_u *)(a1->f0x10_64 + 64) == v16) {
                v17 = (void *)a1->f0x20_64;
                v18 = *(ptr_u *)v17;
                if (a2->f0x8_32 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = a2->f0x0_64;
                }
                VTCALL(v18, 49)(v17, v19, 0, 0) /* likely */;
                return 1;
            }
        }
    }
    v20 = (struct s_1404be850_37 *)a1->f0x18_64;
    v21 = (void *)v20->f0x0_64;
    v22 = a1->f0x20_64;
    if (a2->f0x8_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = a2->f0x0_64;
    }
    VTCALL(v21, 90)(v20, v23, v7, 0, v22, 0, 1) /* likely */;
    return 1;
}
