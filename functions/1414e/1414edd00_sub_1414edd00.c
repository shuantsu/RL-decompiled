/* sub_1414edd00 @ 0x1414edd00
 * 559 bytes, 37 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414edd7d sub_1413c4ca0
 *   0x1414edd9e (indirect)
 *   0x1414eddaf sub_1413c5580
 *   0x1414eddce sub_141532a70
 *   0x1414eddeb sub_1414e77a0
 *   0x1414ede4d (indirect)
 *   0x1414ede75 sub_14138e5b0
 *   0x1414ede84 (indirect)
 *   0x1414ede9e (indirect)
 *   0x1414edecc sub_14138e5b0
 *   0x1414edeed sub_14135f720
 *   0x1414edf04 sub_1413d2fd0
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a0f0 "tabChildren"
 * interface:
 *   signature: void sub_1414edd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414edd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1414edd00_34 * */
    uint8_t _pad_0xf8[208];
    uint8_t f0x1c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_0) == 457, "");

struct s_1414edd00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414edd00_40 * */
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_1) == 11, "");

struct s_1414edd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_32) == 232, "");

struct s_1414edd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_33) == 40, "");

struct s_1414edd00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414edd00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_34) == 48, "");

struct s_1414edd00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414edd00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_35) == 32, "");

struct s_1414edd00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_36) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414edd00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_37) == 28, "");

struct s_1414edd00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_38) == 28, "");

struct s_1414edd00_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[94];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[81];
            uint16_t f0xbc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_39) == 190, "");

struct s_1414edd00_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edd00_40) == 32, "");

// 0x1414edd00 sub_1414edd00 (559 bytes)
// likely: that there is no result (heuristic)
void sub_1414edd00(struct s_1414edd00_0 *a1, struct s_1414edd00_1 *a2)
{
    void *v1;
    uint64_t v2, v6, v11, v16;
    bool v3;
    struct s_1414edd00_33 *v4;
    struct s_1414edd00_37 *v5;
    struct s_1414edd00_38 *v7;
    uint32_t v8;
    uint8_t v9, v10, v14;
    struct s_1414edd00_39 *v12;
    struct s_1414edd00_40 *v13, *v15;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 - 16;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 224);
    v3 = v2 == 0;
    if (v3) {
        return;
    }
    if (a1->f0x1c8_8 == 0) {
        if (a2->f0xa_8 == 0) {
            v4 = *(ptr_u *)((void *)a1 - 24);
            if (v4 != NULL) {
                local_38 = 0;
                v5 = (struct s_1414edd00_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + 40) + 24) + 1560), "tabChildren", 11, 0);
                shadow_0 = (uint64_t)v5;
                v5->f0x18_32 = v5->f0x18_32 + 1;
                v6 = VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, (void *)a1 + 240, &shadow_0, &local_38) /* likely */;
                v7 = (struct s_1414edd00_38 *)shadow_0;
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_1413c5580(v7);
                }
                v9 = local_38;
                if ((uint8_t)v6 == 0 || v9 == 0 || v9 == 10) {
                    v10 = v9;
                } else {
                    a2->f0xa_8 = ((uint8_t)sub_141532a70(&local_38, (void *)a1 + 8) == 0) + 1;
                    v10 = local_38;
                }
                if (v10 >= 5) {
                    sub_1414e77a0(&local_38);
                }
            }
        }
    }
    if (a1->f0x1c8_8 == 2 || a2->f0xa_8 == 2 || v3) {
        return;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v11 + *(uint64_u *)(*(uint64_u *)v1 + 216));
        if (v12 == NULL) goto continue_b32;
        if (v12->f0x6a_8 >> 7 == 0) goto continue_b32;
        if ((uint8_t)VCALL(v12, 59)(v12) /* likely */ == 0) goto continue_b32;
        if ((int16_t)v12->f0xbc_16 >= 1) {
            if (a2->f0x8_8 == 0) {
                v13 = (struct s_1414edd00_40 *)a2->f0x0_64;
                sub_14138e5b0(v13, v13->f0x18_64, 0);
                a2->f0x8_8 = 1;
            }
        }
        v14 = (uint8_t)VCALL(v12, 88)(v12) /* likely */;
        if (v14 == 0) {
            if (a2->f0x9_8 == v14) goto L_b30;
            if ((uint8_t)VCALL(v12, 90)(v12, 2) /* likely */ == 0) goto L_b30;
        }
        if (a2->f0x8_8 == 0 || (int16_t)v12->f0xbc_16 >= 1) {
            v12->f0x8_32 = v12->f0x8_32 + 1;
            v15 = (struct s_1414edd00_40 *)a2->f0x0_64;
            sub_14138e5b0(v15, v15->f0x18_64, v15->f0x8_64 + 1);
            v16 = v15->f0x0_64 + ((v15->f0x8_64 - 1) << 3);
            if (v16 != 0) {
                v12->f0x8_32 = v12->f0x8_32 + 1;
                *(ptr_u *)v16 = v12;
            }
            sub_14135f720(v12);
        }
    L_b30:
        if (((uint8_t)(v12->f0x6a_16 >> 9) & 1) != 0) {
            sub_1413d2fd0(v12, a2) /* likely */;
        }
    continue_b32:
        v11 = v11 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
