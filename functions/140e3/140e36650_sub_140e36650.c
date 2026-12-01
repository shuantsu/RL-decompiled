/* sub_140e36650 @ 0x140e36650
 * 124 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e36669 sub_140e35620
 *   0x140e36676 sub_140e3a080
 *   0x140e36685 sub_1402d4220
 *   0x140e3669a sub_140324820
 *   0x140e366b3 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e36650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x140e36650 sub_140e36650 (124 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_140e36650(struct s_1402d4220_1 *a1)
{
    struct s_1402d4220_0 *v1;
    uint64_t v2, v3;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1402d4220_0 *)sub_140e35620(&local_20);
    sub_1402d4220(v1, a1, sub_140e3a080(&local_30));
    local_28 = 0;
    v2 = local_30;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_30 = 0;
    }
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a1;
}
