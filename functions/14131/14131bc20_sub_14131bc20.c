/* sub_14131bc20 @ 0x14131bc20
 * 66 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131bc2b __chkstk
 *   0x14131bc38 sub_14028edf0
 * tail calls:
 *   ossl_ecx_key_dup
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131bc20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a9280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412a9280_0; /* likely: accessed elsewhere (types.h) */

// 0x14131bc20 sub_14131bc20 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_14131bc20(struct s_1412a9280_0 *a1, uint32_t a2)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    return ossl_ecx_key_dup(a1, a2);
}
