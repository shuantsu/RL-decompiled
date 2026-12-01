/* sub_1416efd70 @ 0x1416efd70
 * 92 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efd98 sub_1416ec6e0
 *   0x1416efda0 sub_1416ef610
 *   0x1416efdbc sub_1416ec720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416efd70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ef610_0; /* likely: accessed elsewhere (types.h) */

struct s_1416efd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efd70_0) == 232, "");

// 0x1416efd70 sub_1416efd70 (92 bytes)
// likely: that there is no result (heuristic)
void sub_1416efd70(struct s_1416efd70_0 *a1, struct s_1416ef610_0 *a2)
{
    bool v1;

    v1 = a1 == NULL;
    if (!v1 && a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 3);
    }
    sub_1416ef610(a2);
    if (!v1 && a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 3);
    }
    return;
}
