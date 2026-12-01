/* sub_1400fceb0 @ 0x1400fceb0
 * 132 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fced9 (indirect)
 *   0x1400fcf1e class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fcf2d _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_1400fceb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fceb0 sub_1400fceb0 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fceb0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    int8_t v3;
    uint8_t local_61;
    uint8_t local_60[64];

    *(uint32_u *)a2 = 0;
    v1 = 0;
    for (;;) {
        if (VCALL(a1, 19)(a1, &local_61) /* likely */ == 0) break;
        v2 = *(uint32_u *)a2;
        if (v2 > 0x1ffffff) break;
        v1 = v1 + 1;
        v3 = local_61;
        *(uint32_u *)a2 = (v3 & 0x7f) | (v2 << 7);
        if (v3 >= 0) {
            return v1;
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_60);
    _CxxThrowException(local_60, &g_142202438) /* likely */;
    __trap("ud");
}
