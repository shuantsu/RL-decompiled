/* sub_14148cb90 @ 0x14148cb90
 * 545 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148cbab sub_14144e820
 *   0x14148cbcb (indirect)
 *   0x14148cbed (indirect)
 *   0x14148cc00 (indirect)
 *   0x14148cc13 (indirect)
 *   0x14148cc24 sub_14144e820
 *   0x14148cc3f (indirect)
 *   0x14148cc59 sub_14144e820
 *   0x14148cc6b (indirect)
 *   0x14148cc79 sub_1413f1f50
 *   0x14148cc87 (indirect)
 *   0x14148cc90 sub_1413f0880
 *   0x14148ccac sub_1413b1650
 *   0x14148ccbe (indirect)
 *   0x14148ccce sub_1413b1650
 *   0x14148cce0 sub_14144e820
 *   0x14148ccee (indirect)
 *   0x14148cd08 sub_14144e820
 *   0x14148cd2e sub_1413b1650
 *   0x14148cd40 (indirect)
 *   0x14148cd66 sub_14144e820
 *   0x14148cd84 sub_14144e820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14148cb90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148c4e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14148cb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_14148cb90_39 * */
    uint64_t f0x50_64; /* struct s_14148cb90_33 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_14148cb90_36 * */
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_0) == 194, "");

struct s_14148cb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_32) == 16, "");

struct s_14148cb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_33) == 64, "");

struct s_14148cb90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_34) == 16, "");

struct s_14148cb90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413f1f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_35) == 8, "");

struct s_1413f1f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_14148cb90_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_36) == 4, "");

struct s_14148cb90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_37) == 16, "");

struct s_14148cb90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_38) == 8, "");

struct s_14148cb90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_39) == 330, "");

struct s_14148cb90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_40) == 18, "");

struct s_14148cb90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb90_41) == 18, "");

// 0x14148cb90 sub_14148cb90 (545 bytes)
// likely: the result (heuristic)
void *sub_14148cb90(struct s_14148cb90_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v14, *v20, *v21, *v25, *v28;
    struct s_14148cb90_32 *v2;
    uint64_t v4, v6, v9, v12, v13, v17, v23;
    struct s_14148cb90_34 *v10;
    struct s_1413f1f50_0 *v15;
    struct s_1413f0880_1 *v16;
    struct s_14148cb90_36 *v18, *v26;
    uint32_t v19, v27;
    struct s_14148cb90_37 *v22;
    struct s_14148cb90_38 *v24;
    uint8_t local_58[80];

    v1 = (void *)a1 + 112;
    v2 = (struct s_14148cb90_32 *)sub_14144e820(v1);
    v3 = (void *)a1->f0x28_64;
    v4 = v2->f0x8_64;
    a1->f0xb8_64 = v4;
    if (v3 != NULL) {
        if (VCALL(v3, 2)(v3, v4) /* likely */ != 0) {
            v5 = (void *)a1->f0x28_64;
            v6 = *(uint64_u *)(a1->f0x50_64 + 56) + a1->f0xb8_64;
            if (v6 >= VCALL(v5, 1)(v5) /* likely */) {
                v7 = (void *)a1->f0x28_64;
                if (v6 == VCALL(v7, 1)(v7) /* likely */) {
                    v8 = (void *)a1->f0x28_64;
                    v9 = VCALL(v8, 2)(v8) /* likely */;
                    if (a1->f0x40_64 < v9) {
                        v10 = (struct s_14148cb90_34 *)sub_14144e820(v1);
                        v11 = (void *)a1->f0x28_64;
                        v12 = v10->f0x8_64 + a1->f0x40_64;
                        a1->f0xb8_64 = v12;
                        v13 = VCALL(v11, 3)(v11, v12) /* likely */;
                        v14 = (void *)a1->f0x28_64;
                        a1->f0xc0_16 = *(uint16_u *)(v13 + (a1->f0x40_64 << 1));
                        v15 = *(ptr_u *)sub_14144e820(v1);
                        v16 = (struct s_1413f0880_1 *)sub_1413f1f50(v15, local_58, VCALL(v14, 4)(v14, a1->f0x40_64) /* likely */);
                        v17 = sub_1413f0880(VCALL(v14, 5)(v14) /* likely */, v16);
                        v18 = (struct s_14148cb90_36 *)a1->f0xb0_64;
                        if (v18 != NULL) {
                            v19 = v18->f0x0_32;
                            v18->f0x0_32 = v19 - 1;
                            if (v19 == 1) {
                                sub_1413b1650(v18);
                                v20 = *(ptr_u *)&g_14251f348;
                                VCALL(v20, 12)(v20, v18) /* likely */;
                            }
                        }
                        a1->f0xb0_64 = v17;
                        sub_1413b1650(local_58);
                        return (void *)a1 + 176;
                    }
                }
                v21 = (void *)a1->f0x28_64;
                v22 = (struct s_14148cb90_37 *)sub_14144e820(v1);
                v23 = VCALL(v21, 2)(v21) /* likely */;
                a1->f0xb8_64 = v23 + v22->f0x8_64;
            }
        }
    }
    v24 = (struct s_14148cb90_38 *)sub_14144e820(v1);
    v25 = (void *)v24->f0x0_64;
    if (v25 != NULL) {
        *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    }
    v26 = (struct s_14148cb90_36 *)a1->f0xb0_64;
    if (v26 != NULL) {
        v27 = v26->f0x0_32;
        v26->f0x0_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413b1650(v26);
            v28 = *(ptr_u *)&g_14251f348;
            VCALL(v28, 12)(v28, v26) /* likely */;
        }
    }
    a1->f0xb0_64 = v24->f0x0_64;
    if ((*(uint8_t *)(a1->f0x48_64 + 329) & 0x10) != 0) {
        if (*(uint16_u *)(sub_14144e820(v1) + 16) != 0) {
            a1->f0xc0_16 = 42;
            return (void *)a1 + 176;
        }
    }
    a1->f0xc0_16 = *(uint16_u *)(sub_14144e820(v1) + 16);
    return (void *)a1 + 176;
}
