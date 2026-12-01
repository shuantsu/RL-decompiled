/* sub_14130b260 @ 0x14130b260
 * 151 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b26b __chkstk
 *   0x14130b276 sub_14130bea0
 *   0x14130b296 sub_14122f1d0
 *   0x14130b2a9 sub_14133c370
 *   0x14130b2b5 sub_14130b3c0
 *   0x14130b2d0 sub_1411ab670
 *   0x14130b2d8 sub_1411f3b90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fe98c0 g_141fe98c0 arg
 * interface:
 *   signature: i64@rax sub_14130b260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130b260_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b260_16) == 48, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b260 sub_14130b260 (151 bytes)
// likely: the result (heuristic)
struct s_14130b260_16 *sub_14130b260(struct s_14122f1d0_0 *a1)
{
    struct s_14130b260_16 *v1;
    uint64_t v2;
    void *v3;

    __chkstk();
    v1 = (struct s_14130b260_16 *)sub_14130bea0(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = sub_14122f1d0(a1);
    v3 = (void *)v1 + 16;
    if ((uint32_t)sub_14133c370(v3, &g_141fe98c0, v2) != 0) {
        v1->f0x28_64 = (int32_t)sub_1411f3b90(sub_1411ab670(v3));
        return v1;
    }
    sub_14130b3c0(v1);
    return NULL;
}
