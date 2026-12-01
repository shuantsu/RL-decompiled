/* sub_14144e940 @ 0x14144e940
 * 211 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e9a6 sub_141455330
 *   0x14144e9e8 sub_1413b1650
 *   0x14144e9fa (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144e940(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e940_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144e940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14144e940_34 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14144e940_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14144e940_33 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e940_0) == 72, "");

struct s_14144e940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e940_32) == 16, "");

struct s_14144e940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e940_33) == 16, "");

struct s_141455330_0; /* likely: accessed elsewhere (types.h) */

struct s_14144e940_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e940_34) == 4, "");

// 0x14144e940 sub_14144e940 (211 bytes)
// likely: the result (heuristic)
void *sub_14144e940(struct s_14144e940_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10;
    struct s_14144e940_32 *v2;
    struct s_14144e940_33 *v7;
    struct s_14144e940_34 *v11;
    uint32_t v12;
    void *v13;

    v1 = a1->f0x30_64;
    if ((int64_t)v1 >= 0) {
        v2 = (struct s_14144e940_32 *)a1->f0x28_64;
        if (v1 < v2->f0x8_64) {
            v3 = v2->f0x0_64 + v1 * 24;
            v4 = *(uint64_u *)v3;
            v5 = a1->f0x40_64;
            v6 = *(uint64_u *)a1->f0x38_64;
            if (v5 >= v4) {
                return (void *)sub_141455330(a1, v6 + (v4 << 1), v4, *(uint64_u *)(v3 + 8), *(uint64_u *)(v3 + 16));
            }
            a1->f0x8_64 = v5;
            a1->f0x10_64 = v4 - v5;
            a1->f0x0_64 = v6 + (v5 << 1);
            goto L_b6;
        }
    }
    v7 = (struct s_14144e940_33 *)a1->f0x38_64;
    v8 = a1->f0x40_64;
    v9 = v7->f0x0_64;
    v10 = v7->f0x8_64 - v8;
    a1->f0x8_64 = v8;
    a1->f0x10_64 = v10;
    a1->f0x0_64 = v9 + (v8 << 1);
L_b6:
    v11 = (struct s_14144e940_34 *)a1->f0x18_64;
    if (v11 != NULL) {
        v12 = v11->f0x0_32;
        v11->f0x0_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413b1650(v11);
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    return (void *)a1;
}
