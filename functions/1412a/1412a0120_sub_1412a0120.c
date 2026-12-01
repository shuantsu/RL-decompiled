/* sub_1412a0120 @ 0x1412a0120
 * source (likely, from 1 reporter call): crypto\rand\prov_seed.c:44
 * 44 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0125 __chkstk
 * tail calls:
 *   sub_1411ee570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fb9500 "crypto\\rand\\prov_seed.c"
 * interface:
 *   signature: void sub_1412a0120(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0120 sub_1412a0120 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1412a0120(uint64_t a1, struct s_1411eec60_0 *a2, uint64_t a3)
{
    __chkstk();
    sub_1411ee570(a2, a3, "crypto\\rand\\prov_seed.c", 44) /* likely */; return;
}
