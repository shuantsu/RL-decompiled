/* sub_140e2b990 @ 0x140e2b990
 * 81 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2b9a5 sub_14039c4e0
 *   0x140e2b9b4 sub_1402d4220
 *   0x140e2b9cd sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e2b990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2b990 sub_140e2b990 (81 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_140e2b990(struct s_1402d4220_1 *a1, struct s_1402d4220_2 *a2)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;

    sub_1402d4220(sub_14039c4e0(&local_20), a1, a2);
    local_18 = 0;
    v1 = local_20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return a1;
}
