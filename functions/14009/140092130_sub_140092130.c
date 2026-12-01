/* sub_140092130 @ 0x140092130
 * 127 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009213a malloc (import)
 *   0x140092152 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x140092162 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x140092167 (indirect)
 *   0x14009216c (indirect)
 *   0x1400921a8 _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff71b "bad allocation"
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x1421fd870 g_1421fd870 arg
 * interface:
 *   signature: i64@rax sub_140092130(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092130 sub_140092130 (127 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_140092130(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = malloc() /* likely */;
    if (v1 != 0) {
        return v1;
    }
    v2 = *(uint64_u *)malloc;
    for (;;) {
        v3 = std__set_new_handler(0) /* likely */;
        if (v3 == 0) break;
        std__set_new_handler(v3) /* likely */;
        ((fn_t)v3)() /* likely */;
        v1 = ((fn_t)v2)(a1) /* likely */;
        if (v1 != 0) {
            return v1;
        }
    }
    local_20 = 0;
    local_28 = (uint64_t)"bad allocation";
    local_30 = (uint64_t)&g_141b69600;
    _CxxThrowException(&local_30, &g_1421fd870) /* likely */;
    __trap("ud");
}
