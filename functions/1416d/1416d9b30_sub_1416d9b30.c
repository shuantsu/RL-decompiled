/* sub_1416d9b30 @ 0x1416d9b30
 * 58 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9b50 sub_1416ef4a0
 * tail calls:
 *   sub_1416d9d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416d9b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d9b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9b30_0) == 24, "");

// 0x1416d9b30 sub_1416d9b30 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1416d9b30(struct s_1416d9b30_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1416ef4a0(v1 + 1312, (void *)a1 + 48, 0) /* likely */;
    }
    a1->f0x10_64 = 0;
    sub_1416d9d30(a1); return;
}
