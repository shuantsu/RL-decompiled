/* sub_14124b730 @ 0x14124b730
 * 76 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b740 __chkstk
 *   0x14124b750 sub_14124a010
 *   0x14124b758 sub_14124d9b0
 * tail calls:
 *   sub_14124d630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124b730(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b730 sub_14124b730 (76 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14124b730(struct s_14124a010_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    __chkstk();
    return sub_14124d630(sub_14124d9b0(sub_14124a010(a1)), a2, a3, a4) /* likely */;
}
