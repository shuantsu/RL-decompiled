/* sub_141952830 @ 0x141952830
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhase.cpp:715
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141952839 sub_141952d60
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4590 "..\\..\\software\\src\\PxsBroadPhase.cpp"
 * interface:
 *   signature: void sub_141952830(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141952d60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141952d60_0; /* likely: accessed elsewhere (types.h) */

// 0x141952830 sub_141952830 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141952830(struct s_141952d60_0 *a1)
{
    sub_141952d60(a1);
    sub_1417dc600(); return;
}
