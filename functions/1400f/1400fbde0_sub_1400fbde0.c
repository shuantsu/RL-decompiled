/* sub_1400fbde0 @ 0x1400fbde0
 * 165 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbdf8 (indirect)
 *   0x1400fbe32 (indirect)
 *   0x1400fbe6f class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fbe7e _CxxThrowException (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i8@rax sub_1400fbde0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbde0 sub_1400fbde0 (165 bytes)
// likely: the result (heuristic)
int8_t sub_1400fbde0(void *a1, void *a2)
{
    uint64_t v1, v3;
    int8_t v2;
    uint8_t v4, v5;
    uint32_t v6;
    uint8_t local_69;
    uint8_t local_68[64];

    v1 = VCALL(a1, 19)(a1, &local_69) /* likely */;
    if (v1 != 0) {
        v2 = local_69;
        if (v2 > -1) {
            v3 = (uint8_t)v2;
            v4 = 1;
            *(uint64_u *)a2 = v3;
            return v4;
        }
        v5 = v2 & 0x7f;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
            *(uint64_u *)a2 = v3;
            return v4;
        }
        v3 = 0;
        v6 = -(uint32_t)v5;
        while (v3 >> 56 == 0) {
            if (VCALL(a1, 19)(a1, &local_69) /* likely */ == 0) break;
            v1 = v3 << 8;
            v3 = local_69 | v1;
            if (v6 == -1) {
                v4 = 1;
                *(uint64_u *)a2 = v3;
                return v4;
            }
            v6 = v6 + 1;
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_68);
    _CxxThrowException(local_68, &g_142202438) /* likely */;
    __trap("ud");
}
