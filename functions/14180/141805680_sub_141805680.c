/* sub_141805680 @ 0x141805680
 * 644 bytes, 32 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418056b9 sub_1418730b0
 *   0x1418056c8 sub_1418741a0
 *   0x1418056d7 (indirect)
 *   0x141805747 sub_141807be0
 *   0x141805776 sub_14186d810
 *   0x14180579c sub_14186d6e0
 *   0x1418057ca sub_14186d810
 *   0x1418057f0 sub_14186d6e0
 *   0x141805804 (indirect)
 *   0x14180580e sub_1418730b0
 *   0x141805824 sub_141802690
 *   0x14180586e sub_14187da80
 *   0x14180587b (indirect)
 *   0x14180589a sub_141806c60
 *   0x1418058ac sub_141874f10
 *   0x1418058b9 (indirect)
 *   0x1418058de sub_1418737d0
 * structure: 20 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141805680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_141805680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805680_1) == 96, "");

struct s_141805680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141807be0_0 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* struct s_141805680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805680_0) == 176, "");

struct s_141805680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805680_32) == 40, "");

struct s_141807be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14186d810_0; /* likely: accessed elsewhere (types.h) */

struct s_14186d6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141805680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805680_33) == 1324, "");

struct s_141805680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141805680_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141805680_1 * */
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_141805680_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805680_34) == 160, "");

// 0x141805680 sub_141805680 (644 bytes)
// likely: that there is no result (heuristic)
void sub_141805680(struct s_141805680_0 *a1, struct s_141805680_1 *a2)
{
    uint32_t v1, v13;
    struct s_141805680_32 *v2;
    void *v3, *v5, *v7, *v8, *v10, *v11;
    uint64_t v4, v6, v9, v12;
    struct s_141805680_34 *v14, *v15, *v16;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a2->f0x50_32;
    if ((v1 & 0x1c0) != 0) {
        if (((uint8_t)(v1 >> 5) & 1) != 0) {
            if (((uint32_t)sub_1418730b0(a2->f0x58_64) & 0x204) != 0) {
                if ((uint8_t)sub_1418741a0(a2) != 0) {
                    VCALL(a2, 3)(a2) /* likely */;
                }
            }
        }
    }
    v2 = (struct s_141805680_32 *)a2->f0x58_64;
    if (((uint8_t)(a2->f0x50_32 >> 5) & 1) == 0) {
        if ((uint8_t)VCALL(a2, 4)(a2) /* likely */ == 0) goto L_b21;
    } else {
        v3 = (void *)a2->f0x38_64;
        v4 = v3 == NULL ? 376 : (uint64_t)v3 + 368;
        if (*(uint64_u *)v4 != 0) {
            v5 = (void *)a2->f0x40_64;
            v6 = v5 == NULL ? 376 : (uint64_t)v5 + 368;
            if (*(uint64_u *)v6 != 0) {
                sub_141807be0(a1->f0x10_64, *(uint64_u *)v4, *(uint64_u *)v6);
                goto L_b15;
            }
        }
        if (*(uint64_u *)v4 != 0) {
            if ((uint8_t)sub_14186d810(*(uint64_u *)v4) == 0) {
                v7 = (void *)a2->f0x38_64;
                sub_14186d6e0(*(uint64_u *)(v7 == NULL ? 376 : (uint64_t)v7 + 368), 0.39999998f);
            }
        }
        v8 = (void *)a2->f0x40_64;
        v9 = v8 == NULL ? 376 : (uint64_t)v8 + 368;
        if (*(uint64_u *)v9 != 0) {
            if ((uint8_t)sub_14186d810(*(uint64_u *)v9) == 0) {
                v10 = (void *)a2->f0x40_64;
                sub_14186d6e0(*(uint64_u *)(v10 == NULL ? 376 : (uint64_t)v10 + 368), 0.39999998f);
            }
        }
    L_b15:
        if (v2->f0x18_16 != 1) goto L_b21;
    }
    if (((uint32_t)sub_1418730b0(v2) & 0x204) != 0) {
        if ((uint8_t)sub_141802690((void *)a1 + 136, v2) != 0) {
            v2->f0x1a_16 = v2->f0x1a_16 + 1;
        }
    }
L_b21:
    v11 = (void *)a2->f0x38_64;
    v12 = *(uint64_u *)(v11 == NULL ? 384 : (uint64_t)v11 + 376) + 1320;
    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
    v13 = a2->f0x30_32;
    if (v13 == 0) {
        v14 = (struct s_141805680_34 *)a1->f0xa8_64;
        sub_141874f10((void *)a2 + 16);
        VCALL(a2, 0)(a2, 0) /* likely */;
        a2->f0x0_64 = v14->f0x38_64;
        v14->f0x38_64 = (uint64_t)a2;
    } else if (v13 == 1) {
        sub_141806c60(a1->f0xa8_64, a2);
    } else if (v13 == 2) {
        v15 = (struct s_141805680_34 *)a1->f0xa8_64;
        sub_14187da80((void *)a2 + 16);
        VCALL(a2, 0)(a2, 0) /* likely */;
        a2->f0x0_64 = v15->f0x98_64;
        v15->f0x98_64 = (uint64_t)a2;
    }
    if (v2->f0x1a_16 == 0) {
        v16 = (struct s_141805680_34 *)a1->f0xa8_64;
        if (v2->f0x20_64 != 0) {
            sub_1418737d0(v2);
        }
        v2->f0x0_64 = v16->f0x18_64;
        v16->f0x18_64 = (uint64_t)v2;
    }
    return;
}
