/* sub_1400ef070 @ 0x1400ef070
 * 83 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ef0d0
 * calls:
 *   0x1400ef0bb _invalid_parameter_noinfo_noreturn (import)
 * tail calls:
 *   sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ef070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400ef070 sub_1400ef070 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1400ef070(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = a3 << 4;
    v2 = v1 + (a3 << 5);
    if (v2 >= 4096) {
        v3 = a2 - 8;
        v4 = *(uint64_u *)v3;
        if ((uint64_t)v3 - v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2, v1) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780(); return;
}
