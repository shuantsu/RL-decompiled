/* sub_14152c010 @ 0x14152c010
 * 124 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c036 sub_141522640
 *   0x14152c04c sub_141522640
 *   0x14152c062 sub_141522640
 * tail calls:
 *   sub_141522640
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 * interface:
 *   signature: void sub_14152c010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14152c010 sub_14152c010 (124 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14152c010(void *a1, void *a2, uint64_t a3)
{
    void *v1;

    v1 = a1 + 32;
    sub_141522640(v1, a2, &g_142018a2c, a3) /* likely */;
    sub_141522640(v1, a2, &g_142018a48, a3 + 32) /* likely */;
    sub_141522640(v1, a2, "width", a3 + 64) /* likely */;
    sub_141522640(v1, a2, "height", a3 + 96) /* likely */; return;
}
