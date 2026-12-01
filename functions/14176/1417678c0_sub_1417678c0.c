/* sub_1417678c0 @ 0x1417678c0
 * 210 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417678f9 (indirect)
 *   0x141767952 (indirect)
 *   0x14176797d sub_1417675d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417678c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417678c0 sub_1417678c0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1417678c0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    uint16_t v3;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    v1 = a5;
    if (a1 > 255) {
        if (a1 <= 0xffff) {
            if (a2 == 0) {
                return;
            }
            v2 = a2;
            do {
                v3 = *(uint16_u *)a3;
                if (v1 == 0) {
                    v4 = v3;
                } else {
                    *(uint8_t *)&shadow_0[1] = v3;
                    *(uint8_t *)shadow_0 = (uint8_t)(v3 >> 8);
                    v4 = *(uint16_u *)shadow_0;
                }
                VCALL(a4, 8)(a4, v4) /* likely */;
                a3 = a3 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
            return;
        }
        sub_1417675d0(a3, a2, v1, a4);
    } else if (a2 != 0) {
        v5 = a2;
        do {
            VCALL(a4, 7)(a4, *(uint8_t *)a3) /* likely */;
            a3 = a3 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
        return;
    }
    return;
}
