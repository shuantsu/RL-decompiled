/* sub_1400fbd10 @ 0x1400fbd10
 * 193 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbd29 (indirect)
 *   0x1400fbd7f (indirect)
 *   0x1400fbdbb class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fbdca _CxxThrowException (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i8@rax sub_1400fbd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbd10 sub_1400fbd10 (193 bytes)
// likely: the result (heuristic)
int8_t sub_1400fbd10(void *a1, void *a2, void *a3)
{
    int8_t v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_61;
    uint8_t local_60[64];

    if (VCALL(a1, 19)(a1, &local_61) /* likely */ == 0) {
        return 0;
    }
    v1 = local_61;
    if (v1 < 0) {
        v2 = v1 & 0x7f;
        if (v2 != 0) {
            *(uint8_t *)a3 = 1;
            *(uint64_u *)a2 = 0;
            v3 = 0;
            v4 = -(uint32_t)v2;
            while (v3 >> 56 == 0) {
                if (VCALL(a1, 19)(a1, &local_61) /* likely */ == 0) {
                    return 0;
                }
                v3 = local_61 | (*(uint64_u *)a2 << 8);
                *(uint64_u *)a2 = v3;
                if (v4 == -1) {
                    return 1;
                }
                v4 = v4 + 1;
            }
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_60);
            _CxxThrowException(local_60, &g_142202438) /* likely */;
            __trap("ud");
        }
        *(uint8_t *)a3 = 0;
        v3 = v2;
    } else {
        *(uint8_t *)a3 = 1;
        *(uint64_u *)a2 = (uint8_t)v1;
        v3 = (uint8_t)v1;
    }
    return 1;
}
