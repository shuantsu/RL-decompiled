/* sub_1413c93f0 @ 0x1413c93f0
 * 153 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c9404 sub_141375930
 *   0x1413c9425 sub_141375870
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c93f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c93f0 sub_1413c93f0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1413c93f0(void *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = (uint32_t)sub_141375930(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_141375870(a1, v2);
        if (v3 == 32 || v3 - 9 < 5) goto continue_1413c945a;
        v4 = v3 - 8192;
        if ((v4 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v4 & 0x3f)) & 1)) && v3 != 8287 && v3 != 0x3000) break;
    continue_1413c945a:
        v5 = v2 + 1;
        if (v5 >= v1) {
            v2 = v5;
            break;
        }
        v2 = v5;
    }
    return v2;
}
