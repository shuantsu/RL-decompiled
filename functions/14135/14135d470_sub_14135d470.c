/* sub_14135d470 @ 0x14135d470
 * 153 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d488 sub_14135e0c0
 *   0x14135d4a9 sub_14135e7f0
 *   0x14135d4cb sub_14135e7f0
 *   0x14135d4f0 sub_14135e760
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14135d470(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135d470 sub_14135d470 (153 bytes)
// likely: the result (heuristic)
int8_t sub_14135d470(void *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v6;
    uint8_t v3, v5;

    v1 = a1 + 40;
    sub_14135e0c0(v1);
    if (a2 != 0) {
        v2 = a1 + 32;
        v3 = *(uint8_t *)v2;
        if (a2 == -1) {
            if (v3 == 0) {
                do {
                    sub_14135e7f0(a1 + 80, v1, 0xffffffff) /* likely */;
                } while (*(uint8_t *)v2 == 0);
            }
        } else if (v3 == 0) {
            sub_14135e7f0(a1 + 80, v1, a2) /* likely */;
        }
    }
    v4 = a1 + 32;
    v5 = *(uint8_t *)v4;
    v6 = a1 + 33;
    if (*(uint8_t *)v6 != 0) {
        *(uint8_t *)v6 = 0;
        *(uint8_t *)v4 = 0;
    }
    sub_14135e760(v1);
    return v5;
}
