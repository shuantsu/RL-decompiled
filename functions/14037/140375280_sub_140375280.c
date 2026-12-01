/* sub_140375280 @ 0x140375280
 * 194 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403752aa sub_1404a7e50
 *   0x1403752c0 sub_1404c15c0
 *   0x1403752cd sub_1404bec80
 *   0x1403752db sub_140414bb0
 *   0x1403752ed sub_1417096b8
 *   0x1403752f8 sub_140414bb0
 *   0x140375307 sub_1417096b8
 *   0x140375320 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140375280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404bec80_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bec80_1; /* likely: accessed elsewhere (types.h) */

// 0x140375280 sub_140375280 (194 bytes)
// likely: the result (heuristic)
struct s_1404bec80_1 *sub_140375280(struct s_1404bec80_1 *a1, struct s_1404c15c0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_68;
    uint64_t local_30;

    sub_1404a7e50(&local_98, 0);
    local_98 = a4;
    sub_1404c15c0(&local_98, a2, a3) /* likely */;
    sub_1404bec80(&local_98, a1);
    sub_140324820(local_30) /* likely */;
    sub_14038f780();
    sub_140324820(local_68) /* likely */;
    sub_14038f780();
    local_88 = 0;
    v1 = local_90;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return a1;
}
