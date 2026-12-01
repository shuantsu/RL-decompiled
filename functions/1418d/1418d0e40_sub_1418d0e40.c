/* sub_1418d0e40 @ 0x1418d0e40
 * 201 bytes, 23 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0e53 (indirect)
 *   0x1418d0e77 (indirect)
 *   0x1418d0e85 (indirect)
 *   0x1418d0e8e (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418d0e40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d0e40 sub_1418d0e40 (201 bytes)
// likely: the result (heuristic)
int8_t sub_1418d0e40(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    bool v5;

    v1 = VCALL(a2, 29)(a2) /* likely */;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    v2 = (uint8_t)VCALL(a3, 4)(a3) /* likely */ & 1;
    v3 = (void *)VCALL(a3, 2)(a3) /* likely */;
    v4 = (uint32_t)VCALL(v3, 0)(v3) /* likely */;
    if (v4 == 0) {
        if (((uint8_t)v1 & 2) != 0 && v2 != 0) {
            return 0;
        }
        v5 = ((uint8_t)v1 & 1) == 0;
    } else if (v4 == 1) {
        if (((uint8_t)v1 & 8) != 0 && v2 != 0) {
            return 0;
        }
        v5 = ((uint8_t)v1 & 4) == 0;
    } else {
        if (v4 != 2) {
            return 1;
        }
        if ((((uint8_t)v1 & 0x20) != 0 && v2 != 0) || (((uint8_t)v1 & 0x10) != 0 && v2 == 0) || ((int8_t)v1 <= -1 && v2 != 0)) {
            return 0;
        }
        v5 = ((uint8_t)v1 & 0x40) == 0;
    }
    if (v5 || v2 != 0) {
        return 1;
    }
    return 0;
}
