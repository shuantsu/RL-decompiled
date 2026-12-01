/* sub_1416d77b0 @ 0x1416d77b0
 * 81 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d77d7 (indirect)
 *   0x1416d77e3 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416d77b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d76e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d77b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416d77b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d77b0_0) == 16, "");

// 0x1416d77b0 sub_1416d77b0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1416d77b0(struct s_1416d77b0_0 *a1)
{
    struct s_1416d77b0_0 *v1;

    while (a1 != NULL) {
        v1 = (struct s_1416d77b0_0 *)a1->f0x8_64;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
        a1 = v1;
    }
    return;
}
