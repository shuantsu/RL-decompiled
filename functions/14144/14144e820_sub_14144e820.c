/* sub_14144e820 @ 0x14144e820
 * 285 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e891 sub_1413b1650
 *   0x14144e8a3 (indirect)
 *   0x14144e8c5 sub_1413b1650
 *   0x14144e8d7 (indirect)
 *   0x14144e912 sub_1413b1650
 *   0x14144e924 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144e820(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14144e820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144e820_34 * */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64; /* struct s_14144e820_33 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14144e820_32 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e820_0) == 64, "");

struct s_14144e820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e820_32) == 16, "");

struct s_14144e820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e820_33) == 16, "");

struct s_14144e820_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e820_34) == 4, "");

// 0x14144e820 sub_14144e820 (285 bytes)
// likely: the result (heuristic)
struct s_14144e820_0 *sub_14144e820(struct s_14144e820_0 *a1)
{
    struct s_14144e820_32 *v1;
    uint64_t v2, v3, v5, v14;
    struct s_14144e820_33 *v4;
    void *v6, *v7, *v10, *v13, *v17;
    struct s_14144e820_34 *v8, *v11, *v15;
    uint32_t v9, v12, v16;

    v1 = (struct s_14144e820_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = a1->f0x38_64;
        if (v2 < v1->f0x8_64) {
            a1->f0x10_16 = *(uint16_u *)(v1->f0x0_64 + (v2 << 1));
            a1->f0x8_64 = v2;
            v3 = a1->f0x28_64;
            if ((int64_t)v3 >= 0) {
                v4 = (struct s_14144e820_33 *)a1->f0x20_64;
                if (v3 < v4->f0x8_64) {
                    v5 = v4->f0x0_64 + v3 * 24;
                    if (v2 >= *(uint64_u *)v5) {
                        v6 = (void *)(v5 + 16);
                        v7 = *(ptr_u *)v6;
                        if (v7 != NULL) {
                            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                        }
                        v8 = (struct s_14144e820_34 *)a1->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8->f0x0_32;
                            v8->f0x0_32 = v9 - 1;
                            if (v9 == 1) {
                                sub_1413b1650(v8);
                                v10 = *(ptr_u *)&g_14251f348;
                                VCALL(v10, 12)(v10, v8) /* likely */;
                            }
                        }
                        a1->f0x0_64 = *(uint64_u *)v6;
                        return a1;
                    }
                }
            }
            v11 = (struct s_14144e820_34 *)a1->f0x0_64;
            if (v11 != NULL) {
                v12 = v11->f0x0_32;
                v11->f0x0_32 = v12 - 1;
                if (v12 == 1) {
                    sub_1413b1650(v11);
                    v13 = *(ptr_u *)&g_14251f348;
                    VCALL(v13, 12)(v13, v11) /* likely */;
                }
            }
            a1->f0x0_64 = 0;
            return a1;
        }
    }
    v14 = a1->f0x38_64;
    a1->f0x10_16 = 0;
    a1->f0x8_64 = v14;
    v15 = (struct s_14144e820_34 *)a1->f0x0_64;
    if (v15 == NULL) {
        a1->f0x0_64 = 0;
        return a1;
    }
    v16 = v15->f0x0_32;
    v15->f0x0_32 = v16 - 1;
    if (v16 != 1) {
        a1->f0x0_64 = 0;
        return a1;
    }
    sub_1413b1650(v15);
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, v15) /* likely */;
    a1->f0x0_64 = 0;
    return a1;
}
