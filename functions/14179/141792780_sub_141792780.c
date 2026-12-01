/* sub_141792780 @ 0x141792780
 * 267 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417927aa sub_141762390
 *   0x1417927f3 sub_1417623c0
 *   0x141792836 sub_1417623f0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141792780(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141762390_0; /* likely: accessed elsewhere (types.h) */

// 0x141792780 sub_141792780 (267 bytes)
// likely: that there is no result (heuristic)
void sub_141792780(uint32_t a1, uint32_t a2, void *a3, struct s_141762390_0 *a4, uint8_t a5)
{
    uint8_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a5;
    if (a1 > 255) {
        if (a1 > 0xffff) {
            if (a2 == 0) {
                return;
            }
            v2 = a2;
            do {
                v3 = sub_1417623f0(a4);
                *(uint32_u *)shadow_0 = v3;
                if (v1 != 0) {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[3];
                    v4 = *(uint8_t *)&shadow_0[2];
                    *(uint8_t *)&shadow_0[3] = v3;
                    v5 = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)&shadow_0[1] = v4;
                    *(uint8_t *)&shadow_0[2] = v5;
                    v3 = *(uint32_u *)shadow_0;
                }
                *(uint32_u *)a3 = v3;
                a3 = a3 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
        } else {
            if (a2 == 0) {
                return;
            }
            v6 = a2;
            do {
                v7 = sub_1417623c0(a4);
                *(uint16_u *)shadow_0 = v7;
                if (v1 != 0) {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)&shadow_0[1] = v7;
                    v7 = *(uint16_u *)shadow_0;
                }
                *(uint32_u *)a3 = (uint16_t)v7;
                a3 = a3 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    } else if (a2 != 0) {
        v8 = a2;
        do {
            *(uint32_u *)a3 = (uint8_t)sub_141762390(a4);
            a3 = a3 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
        return;
    }
    return;
}
