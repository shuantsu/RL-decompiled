/* sub_14149e950 @ 0x14149e950
 * 169 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149e9b3 isdigit (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14149e950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149e950 sub_14149e950 (169 bytes)
// likely: the result (heuristic)
int8_t sub_14149e950(void *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    if (a3 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)a2;
    if (v1 != 45) {
        if (v1 != 43) {
            v2 = 1;
        } else {
            v2 = 1;
            a3 = a3 - 1;
            a2 = a2 + 2;
        }
    } else {
        v2 = 0xffffffff;
        a3 = a3 - 1;
        a2 = a2 + 2;
    }
    if (a3 == 0) {
        v3 = 0;
        v4 = v1;
        *(uint32_u *)a1 = v2 * (uint32_t)v3;
        return 1;
    }
    v3 = 0;
    v5 = 0;
    for (;;) {
        v6 = isdigit(*(uint16_u *)a2) /* likely */;
        if ((uint32_t)v6 == 0) break;
        v4 = *(uint16_u *)a2;
        v5 = v5 + 1;
        v3 = (uint32_t)(v4 + ((uint64_t)((uint32_t)(v3 * 5) - 24) << 1));
        if (v5 >= a3) {
            *(uint32_u *)a1 = v2 * (uint32_t)v3;
            return 1;
        }
        a2 = a2 + 2;
    }
    return 0;
}
