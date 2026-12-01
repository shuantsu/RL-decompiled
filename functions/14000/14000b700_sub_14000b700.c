/* sub_14000b700 @ 0x14000b700
 * 82 bytes, 9 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14000b700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b700 sub_14000b700 (82 bytes)
// likely: the result (heuristic)
int32_t sub_14000b700(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 > 14) {
        while (((uint64_t)a1 & 7) != 0) {
            *(uint8_t *)a1 = 0;
            a1 = a1 + 1;
            a2 = a2 - 1;
        }
        for (;;) {
            *(uint64_u *)a1 = 0;
            v1 = a2 - 8;
            a1 = a1 + 8;
            if ((v1 & 0xfffffffffffffff8) != 0) {
                a2 = v1;
            } else {
                break;
            }
        }
        if (a2 == 8) {
            return 0;
        }
        a2 = v1;
    } else if (a2 == 0) {
        return 0;
    }
    for (;;) {
        *(uint8_t *)a1 = 0;
        if (a2 == 1) {
            return 0;
        }
        a1 = a1 + 1;
        a2 = a2 - 1;
    }
}
