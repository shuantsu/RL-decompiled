/* sub_1417679a0 @ 0x1417679a0
 * 203 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417679cd (indirect)
 *   0x141767a0d (indirect)
 *   0x141767a56 sub_141767400
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417679a0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417679a0 sub_1417679a0 (203 bytes)
// likely: that there is no result (heuristic)
void sub_1417679a0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    v1 = a5;
    if (a1 > 255) {
        if (a1 <= 0xffff) {
            if (a2 == 0) {
                return;
            }
            v2 = a2;
            do {
                v3 = VCALL(a4, 2)(a4) /* likely */;
                if (v1 != 0) {
                    *(uint8_t *)&shadow_0[1] = v3;
                    *(uint8_t *)shadow_0 = (uint8_t)(v3 >> 8);
                    v3 = *(uint16_u *)shadow_0;
                }
                *(uint32_u *)a3 = (uint16_t)v3;
                a3 = a3 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
            return;
        }
        sub_141767400(a3, a2, v1, a4);
    } else if (a2 != 0) {
        v4 = a2;
        do {
            *(uint32_u *)a3 = (uint8_t)VCALL(a4, 1)(a4) /* likely */;
            a3 = a3 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        return;
    }
    return;
}
