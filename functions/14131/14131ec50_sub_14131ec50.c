/* sub_14131ec50 @ 0x14131ec50
 * 96 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ec60 __chkstk
 *   0x14131ec70 sub_14028edf0
 * tail calls:
 *   mac_key_fromdata
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ec50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131f010_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ec50 sub_14131ec50 (96 bytes)
// likely: the result (heuristic)
int32_t sub_14131ec50(struct s_14131f010_0 *a1, uint8_t a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL || (a2 & 1) == 0) {
        return 0;
    }
    return mac_key_fromdata(a1, a3);
}
