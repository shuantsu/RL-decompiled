/* sub_14195deb0 @ 0x14195deb0
 * source (likely, from 1 reporter call): ..\..\software\src\PxsDynamics.cpp:41
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195deb9 sub_14195f670
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4fe0 "..\\..\\software\\src\\PxsDynamics.cpp"
 * interface:
 *   signature: void sub_14195deb0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195f670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14195f670_0; /* likely: accessed elsewhere (types.h) */

// 0x14195deb0 sub_14195deb0 (40 bytes)
// likely: that there is no result (heuristic)
void sub_14195deb0(struct s_14195f670_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    sub_14195f670(a1, rdx, r8, r9) /* likely */;
    sub_1417dc600(); return;
}
