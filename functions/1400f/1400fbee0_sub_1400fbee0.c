/* sub_1400fbee0 @ 0x1400fbee0
 * 95 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbef0 (indirect)
 *   0x1400fbf0a sub_1400fbde0
 *   0x1400fbf29 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fbf38 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fbee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbee0 sub_1400fbee0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1400fbee0(void *a1)
{
    uint64_t v1;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[64];

    if (VCALL(a1, 19)(a1, &local_51) /* likely */ != 0 && local_51 == 5) {
        v1 = sub_1400fbde0(a1, &local_50);
        if (local_50 == 0 && (uint8_t)v1 != 0) {
            return;
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_48);
    _CxxThrowException(local_48, &g_142202438) /* likely */;
    __trap("ud");
}
