/* sub_1400fdb70 @ 0x1400fdb70
 * 64 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fdb7d (indirect)
 *   0x1400fdb9a class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdba9 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i8@rax sub_1400fdb70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fdb70 sub_1400fdb70 (64 bytes)
// likely: the result (heuristic)
int8_t sub_1400fdb70(void *a1)
{
    uint8_t local_49;
    uint8_t local_48[64];

    if (VCALL(a1, 21)(a1, &local_49) /* likely */ == 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_48);
        _CxxThrowException(local_48, &g_142202438) /* likely */;
        __trap("ud");
    }
    return local_49;
}
