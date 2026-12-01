/* sub_14144ff60 @ 0x14144ff60
 * 154 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ff9e (indirect)
 *   0x14144ffb1 (indirect)
 *   0x14144ffda memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144ff60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144ff60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ff60_0) == 24, "");

struct s_14144ff60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ff60_1) == 56, "");

// 0x14144ff60 sub_14144ff60 (154 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14144ff60(struct s_14144ff60_0 *a1, struct s_14144ff60_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v7;
    void *v4, *v6, *v8;

    v1 = a1->f0x8_64;
    v2 = a4 + v1;
    if (a1->f0x10_64 < v2) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            v5 = VCALL(v4, 11)(v4, v3, v2 << 1, v2) /* likely */;
        } else {
            v6 = (void *)a2->f0x30_64;
            v5 = VCALL(v6, 10)(v6, v2 << 1, 0, v2) /* likely */;
        }
        v1 = a1->f0x8_64;
        a1->f0x0_64 = v5;
        a1->f0x10_64 = v1 + a4;
    }
    if (v1 != a3) {
        v7 = a1->f0x0_64;
        memmove(v7 + ((a3 + a4) << 1), v7 + (a3 << 1), (v1 - a3) << 1) /* likely */;
    }
    v8 = (void *)a1->f0x0_64;
    a1->f0x8_64 = a1->f0x8_64 + a4;
    return v8 + (a3 << 1);
}
