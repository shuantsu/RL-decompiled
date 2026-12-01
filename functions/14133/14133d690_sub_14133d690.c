/* sub_14133d690 @ 0x14133d690
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133d697 __chkstk
 *   0x14133d6a6 sub_141255fb0
 *   0x14133d6b0 sub_141255f60
 * tail calls:
 *   sub_141255f30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14133d690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141255f30_0; /* likely: accessed elsewhere (types.h) */

// 0x14133d690 sub_14133d690 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_14133d690(struct s_1411ec790_0 *a1, uint32_t a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141255fb0(a1, a2, 0xffffffff);
    return sub_141255f30(sub_141255f60(a1, (uint32_t)v1), 0);
}
