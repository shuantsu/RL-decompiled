/* sub_1414e1580 @ 0x1414e1580
 * 617 bytes, 42 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e15a8 sub_1414e77a0
 *   0x1414e15f7 sub_141532a70
 *   0x1414e1660 sub_141533e10
 *   0x1414e16ba (indirect)
 *   0x1414e16cf sub_1413847a0
 *   0x1414e1714 sub_14135f720
 *   0x1414e172d (indirect)
 *   0x1414e1740 sub_14135f720
 *   0x1414e175a (indirect)
 *   0x1414e1773 sub_14138f060
 *   0x1414e177f sub_1413893b0
 *   0x1414e1799 sub_1413caf30
 *   0x1414e17af sub_1414e77a0
 *   0x1414e17c5 sub_14135f720
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414e1580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e1580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e1580_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414e1580_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_0) == 64, "");

struct s_1414e1580_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_32) == 16, "");

struct s_1414e1580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414e1580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_33) == 232, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e1580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e1580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_34) == 40, "");

struct s_1414e1580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_35) == 24, "");

struct s_141387390_0; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e1580_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414e1580_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_36) == 16, "");

struct s_1414e1580_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_37) == 120, "");

struct s_1414e1580_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414e1580_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1580_38) == 16, "");

// 0x1414e1580 sub_1414e1580 (617 bytes)
// likely: that there is no result (heuristic)
void sub_1414e1580(struct s_1414e1580_0 *a1)
{
    struct s_1414e1580_32 *v1, *v26;
    uint8_t v2;
    struct s_1414e1580_33 *v3, *v6;
    uint32_t v4, v8, v9, v16, v18, v22, v24;
    struct s_141532a70_0 *v5;
    struct s_141387390_0 *v7;
    struct s_141533e10_0 *v10;
    uint64_t v11, v12, v13, v19, v25;
    struct s_1414e1580_36 *v14;
    struct s_1414e1580_37 *v15, *v21;
    void *v17, *v23;
    struct s_1414e1580_38 *v20;

    v1 = (struct s_1414e1580_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v2 = 1;
    } else {
        v3 = (struct s_1414e1580_33 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141532a70_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        v2 = (uint8_t)sub_141532a70(v5, v3);
    }
    v6 = (struct s_1414e1580_33 *)a1->f0x30_64;
    v7 = *(ptr_u *)(*(uint64_u *)(v6->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 2) {
        v8 = 0;
    } else {
        v9 = a1->f0x3c_32 - 1;
        if (v9 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
            v10 = NULL;
        } else {
            v10 = (struct s_141533e10_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        v8 = (uint32_t)sub_141533e10(v10, v6);
    }
    v11 = v8;
    v12 = v11 + (uint64_t)v7 + 0x4314;
    v13 = (uint64_t)*(uint8_t *)v12 * 96 + (uint64_t)v7 + 0x3d38;
    v14 = *(ptr_u *)v13;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_1414e1580_37 *)v14->f0x8_64;
        if (v15 == NULL) {
            v16 = v14->f0x0_32;
            v14->f0x0_32 = v16 - 1;
            if (v16 == 1) {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v14) /* likely */;
            }
            *(uint64_u *)v13 = 0;
            v15 = NULL;
        } else {
            v18 = v15->f0x8_32;
            if (v18 != 0) {
                v15->f0x8_32 = v18 + 1;
                v15->f0x8_32 = v15->f0x8_32 + 1;
            } else {
                v15 = NULL;
            }
        }
    }
    if (v15 != NULL) {
        sub_14135f720(v15);
    } else {
        sub_1413847a0(v7, (uint8_t)v8);
        v19 = (uint64_t)*(uint8_t *)v12 * 96 + (uint64_t)v7 + 0x3d38;
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            v21 = (struct s_1414e1580_37 *)v20->f0x8_64;
            if (v21 == NULL) {
                v22 = v20->f0x0_32;
                v20->f0x0_32 = v22 - 1;
                if (v22 == 1) {
                    v23 = *(ptr_u *)&g_14251f348;
                    VCALL(v23, 12)(v23, v20) /* likely */;
                }
                *(ptr_u *)v19 = v15;
            } else {
                v24 = v21->f0x8_32;
                if (v24 != 0) {
                    v21->f0x8_32 = v24 + 1;
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                    sub_14135f720(v21);
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                    v15 = v21;
                } else {
                    v15 = NULL;
                }
            }
        }
        if (v15 != NULL) {
            sub_14135f720(v15);
        }
    }
    if (v2 == 0) {
        sub_1413893b0(v7, v8);
    } else {
        if (v15 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v15, 90)(v15, 2) /* likely */ != 0) {
            sub_14138f060(v7, v15, v11, 2);
        }
    }
    if (v15 == NULL) {
        return;
    }
    v25 = v15->f0x70_64;
    v26 = (struct s_1414e1580_32 *)a1->f0x8_64;
    if (v25 == 0) {
        v25 = sub_1413caf30(v15);
    }
    if (v26->f0x0_8 != 7 || v26->f0x8_64 != v25) {
        sub_1414e77a0(v26);
        v26->f0x0_8 = 7;
        v26->f0x8_64 = v25;
        if (v25 != 0) {
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
        }
    }
    sub_14135f720(v15);
    return;
}
