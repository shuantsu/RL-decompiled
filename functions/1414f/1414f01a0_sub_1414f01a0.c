/* sub_1414f01a0 @ 0x1414f01a0
 * 515 bytes, 38 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f0224 sub_1414cc7a0
 *   0x1414f025d sub_1414f4af0
 *   0x1414f02a2 sub_1413c5610
 *   0x1414f02f7 sub_1413c5610
 *   0x1414f033d sub_14151f780
 *   0x1414f037c sub_14151f780
 *   0x1414f0399 sub_14151f780
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f01a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f01a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f01a0_35 * */
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[143];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_0) == 400, "");

struct s_1414f01a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1414f01a0_33 * */
    uint64_t f0x28_64; /* struct s_1414f01a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_32) == 48, "");

struct s_1414f01a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_33) == 16, "");

struct s_1414f01a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_34) == 32, "");

struct s_1414f01a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f01a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_35) == 48, "");

struct s_1414f01a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f01a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_36) == 32, "");

struct s_1414f01a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* struct s_1414f01a0_39 * */
    uint8_t _pad_0x330[40];
    uint64_t f0x358_64; /* struct s_1414f01a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_37) == 864, "");

struct s_1414f01a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_38) == 24, "");

struct s_1414f01a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f01a0_39) == 24, "");

// 0x1414f01a0 sub_1414f01a0 (515 bytes)
// likely: the result (heuristic)
void *sub_1414f01a0(struct s_1414f01a0_0 *a1, void *a2)
{
    uint64_t v1, v3, v6;
    struct s_1414f01a0_32 *v2, *v15;
    struct s_1414f01a0_33 *v4;
    int64_t v5;
    uint32_t v7, v16, v17;
    uint8_t v8;
    struct s_1414f01a0_37 *v9, *v12;
    struct s_1414f01a0_34 *v10, *v13;
    bool v11, v14;

    v1 = a1->f0x188_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x180_64 + (v1 << 3) - 8);
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
    if (v2 == NULL) {
        return NULL;
    }
    for (;;) {
        if (a1->f0xf0_8 < 7) {
            v3 = sub_1414f4af0((void *)v2 + 32, a2);
        } else {
            v4 = (struct s_1414f01a0_33 *)v2->f0x20_64;
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = sub_1414cc7a0((void *)v2 + 32, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v4->f0x8_64);
                if (v5 < 0) {
                    v3 = 0;
                } else {
                    v6 = (uint64_t)v4 + 24 + v5 * 48;
                    v3 = v6 == 0 ? 0 : v6 + 8;
                }
            }
        }
        if (v3 != 0) {
            v7 = v2->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v2->f0x18_32 = v7 - 1;
                sub_14151f780(v2);
            }
            return (void *)v3;
        }
        v8 = a1->f0xf0_8;
        if (v8 >= 5) {
            v9 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
            if (v8 < 7) {
                v10 = *(ptr_u *)a2;
                if (v10->f0x10_64 == 0) {
                    sub_1413c5610(v10);
                }
                v11 = *(uint64_u *)(v9->f0x358_64 + 16) == *(uint64_u *)(*(uint64_u *)a2 + 16);
            } else {
                v11 = v9->f0x358_64 == *(uint64_u *)a2;
            }
            if (v11) break;
        }
        if (v8 >= 6) {
            v12 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
            if (a1->f0xf0_8 < 7) {
                v13 = *(ptr_u *)a2;
                if (v13->f0x10_64 == 0) {
                    sub_1413c5610(v13);
                }
                v14 = *(uint64_u *)(v12->f0x328_64 + 16) == *(uint64_u *)(*(uint64_u *)a2 + 16);
            } else {
                v14 = v12->f0x328_64 == *(uint64_u *)a2;
            }
            if (v14) break;
        }
        v15 = (struct s_1414f01a0_32 *)v2->f0x28_64;
        if (v15 != NULL) {
            v15->f0x18_32 = (v15->f0x18_32 + 1) & 0x8fffffff;
        }
        v16 = v2->f0x18_32;
        if ((v16 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v16 - 1;
            sub_14151f780(v2);
        }
        v2 = (struct s_1414f01a0_32 *)v2->f0x28_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    v17 = v2->f0x18_32;
    if ((v17 & 0x3ffffff) == 0) {
        return NULL;
    }
    v2->f0x18_32 = v17 - 1;
    sub_14151f780(v2);
    return NULL;
}
