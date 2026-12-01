/* sub_141792670 @ 0x141792670
 * 266 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417926a6 sub_141761340
 *   0x141792706 sub_1417613a0
 *   0x141792756 sub_141761400
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141792670(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761340_0; /* likely: accessed elsewhere (types.h) */

// 0x141792670 sub_141792670 (266 bytes)
// likely: that there is no result (heuristic)
void sub_141792670(uint32_t a1, uint32_t a2, void *a3, struct s_141761340_0 *a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v4, v6, v8, v9;
    uint32_t v3;
    uint16_t v7;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a5;
    if (a1 > 255) {
        if (a1 > 0xffff) {
            if (a2 == 0) {
                return;
            }
            v2 = a2;
            do {
                v3 = *(uint32_u *)a3;
                *(uint32_u *)shadow_0 = v3;
                if (v1 == 0) {
                    v4 = v3;
                } else {
                    v5 = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[3];
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_0[2];
                    *(uint8_t *)&shadow_0[3] = v3;
                    *(uint8_t *)&shadow_0[2] = v5;
                    v4 = *(uint32_u *)shadow_0;
                }
                sub_141761400(a4, v4);
                a3 = a3 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
        } else {
            if (a2 == 0) {
                return;
            }
            v6 = a2;
            do {
                v7 = *(uint16_u *)a3;
                *(uint16_u *)shadow_0 = v7;
                if (v1 == 0) {
                    v8 = v7;
                } else {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)&shadow_0[1] = v7;
                    v8 = *(uint16_u *)shadow_0;
                }
                sub_1417613a0(a4, v8);
                a3 = a3 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    } else if (a2 != 0) {
        v9 = a2;
        do {
            sub_141761340(a4, *(uint8_t *)a3);
            a3 = a3 + 4;
            v9 = v9 - 1;
        } while (v9 != 0);
        return;
    }
    return;
}
