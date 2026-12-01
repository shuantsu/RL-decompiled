/* sub_1416fca80 @ 0x1416fca80
 * 196 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fcaf1 sub_140393420
 *   0x1416fcb05 sub_140393420
 *   0x1416fcb13 sub_140393420
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142064810 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz01234567..."
 * interface:
 *   signature: i64@rax sub_1416fca80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fca80 sub_1416fca80 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_1416fca80(void *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v3, v6, v8;
    uint64_t v2;
    uint8_t v4, v7;
    void *v5;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint8_t *)a2;
        if (v4 != 61) {
            rax = (rax & 0xffffffffffffff00) | 65;
            v5 = (void *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            v6 = 0;
            while ((uint8_t)rax != v4) {
                v5 = v5 + 1;
                v7 = *(uint8_t *)v5;
                v6 = v6 + 1;
                if (v7 == 0) {
                    rax = v7;
                    break;
                }
                rax = v7;
            }
            if (*(uint8_t *)v5 != v4) {
                return 0;
            }
            v1 = (v1 << 6) + v6;
        } else {
            v1 = v1 << 6;
            v2 = v2 + 1;
        }
        v8 = v3 + 1;
        a2 = a2 + 1;
        v3 = v8;
    } while (v3 < 4);
    if (v2 == 0) {
        *(uint8_t *)(a1 + 2) = (uint8_t)sub_140393420((uint8_t)v1);
    }
    if (v2 <= 1) {
        *(uint8_t *)(a1 + 1) = (uint8_t)sub_140393420((uint8_t)(v1 >> 8));
    }
    *(uint8_t *)a1 = (uint8_t)sub_140393420((uint8_t)(v1 >> 16));
    return 3 - v2;
}
