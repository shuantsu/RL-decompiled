/* sub_1400fc180 @ 0x1400fc180
 * 162 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fc198 (indirect)
 *   0x1400fc1b2 sub_1400fbde0
 *   0x1400fc1c6 (indirect)
 *   0x1400fc1f0 (indirect)
 *   0x1400fc20c class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc21b _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: i64@rax sub_1400fc180(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fc180 sub_1400fc180 (162 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1400fc180(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;

    if (VCALL(a1, 19)(a1, &local_61) /* likely */ != 0 && local_61 == 4) {
        if ((uint8_t)sub_1400fbde0(a1, &local_60) != 0) {
            v1 = local_60;
            if (v1 <= VCALL(a1, 16)(a1) /* likely */) {
                local_58 = v1;
                VCALL(a1, 32)(a1, a2, &local_58, &g_14251bc60, 1) /* likely */;
                return v1;
            }
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_58);
    _CxxThrowException(&local_58, &g_142202438) /* likely */;
    __trap("ud");
}
