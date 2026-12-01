/* sub_1400fdbb0 @ 0x1400fdbb0
 * 70 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fdbc0 (indirect)
 *   0x1400fdbe0 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdbef _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fdbb0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fdbb0 sub_1400fdbb0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1400fdbb0(void *a1, uint8_t a2)
{
    uint8_t local_51;
    uint8_t local_50[64];

    if (VCALL(a1, 19)(a1, &local_51) /* likely */ == 0 || local_51 != a2) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_50);
        _CxxThrowException(local_50, &g_142202438) /* likely */;
        __trap("ud");
    }
    return;
}
