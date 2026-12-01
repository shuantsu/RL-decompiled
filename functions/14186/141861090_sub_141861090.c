/* sub_141861090 @ 0x141861090
 * 162 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186109e sub_1418f4c10
 *   0x1418610ab (indirect)
 *   0x14186110a (indirect)
 *   0x141861118 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141861090(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141861090 sub_141861090 (162 bytes)
// likely: the result (heuristic)
uint64_t sub_141861090(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 20)(v1, a1) /* likely */;
    if (a2 == 12) {
        v3 = VCALL(v2, 26)(v2) /* likely */;
    } else {
        if (a2 != 13) {
            if (a2 == 14) {
                return VCALL(v2, 30)(v2) /* likely */;
            }
            if (a2 == 15) {
                return VCALL(v2, 31)(v2) /* likely */;
            }
            return 0;
        }
        v3 = VCALL(v2, 28)(v2) /* likely */;
    }
    return (uint8_t)v3 != 0;
}
