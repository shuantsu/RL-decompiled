/* sub_141541a40 @ 0x141541a40
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541a4e sub_1414e28c0
 * tail calls:
 *   sub_1415329c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 * interface:
 *   signature: void sub_141541a40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414e28c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141541a40 sub_141541a40 (55 bytes)
// likely: that there is no result (heuristic)
void sub_141541a40(struct s_1414e28c0_0 *a1)
{
    if ((uint8_t)sub_1414e28c0(a1, 28) != 0) {
        return;
    }
    sub_1415329c0(a1, "XML") /* likely */; return;
}
