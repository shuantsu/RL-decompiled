/* sub_140092080 @ 0x140092080
 * 148 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009208f _aligned_malloc (import)
 *   0x1400920b2 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x1400920c2 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x1400920c7 (indirect)
 *   0x1400920d1 (indirect)
 *   0x14009210d _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff71b "bad allocation"
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x1421fd870 g_1421fd870 arg
 * interface:
 *   signature: void sub_140092080(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092080 sub_140092080 (148 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140092080(uint64_t a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (_aligned_malloc(a1, 16) /* likely */ != 0) {
        return;
    }
    v1 = *(uint64_u *)_aligned_malloc;
    for (;;) {
        v2 = std__set_new_handler(0) /* likely */;
        if (v2 == 0) break;
        std__set_new_handler(v2) /* likely */;
        ((fn_t)v2)() /* likely */;
        if (((fn_t)v1)(a1, 16) /* likely */ != 0) {
            return;
        }
    }
    local_20 = 0;
    local_28 = (uint64_t)"bad allocation";
    local_30 = (uint64_t)&g_141b69600;
    _CxxThrowException(&local_30, &g_1421fd870) /* likely */;
    __trap("ud");
}
