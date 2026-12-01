/* sub_1413c9490 @ 0x1413c9490
 * 145 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c94c5 sub_141397690
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c9490(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9490 sub_1413c9490 (145 bytes)
// likely: the result (heuristic)
void *sub_1413c9490(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (uint64_t)a1 + a2;
    if ((uint64_t)a1 >= v1) {
        return a1;
    }
    do {
        v2 = sub_141397690(&shadow_0);
        if ((uint32_t)v2 == 32 || (uint32_t)(v2 - 9) < 5) goto continue_1413c94f6;
        v3 = v2 - 8192;
        if ((v3 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v3 & 0x3f)) & 1)) && (uint32_t)v2 != 8287 && (uint32_t)v2 != 0x3000) break;
    continue_1413c94f6:
        a1 = (void *)shadow_0;
    } while ((uint64_t)a1 < v1);
    return a1;
}
