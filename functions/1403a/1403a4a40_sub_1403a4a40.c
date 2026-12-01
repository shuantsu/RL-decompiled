/* sub_1403a4a40 @ 0x1403a4a40
 * 109 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4a49 wcslen (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b671d0 g_141b671d0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1403a4a40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a4a40 sub_1403a4a40 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1403a4a40(void *a1)
{
    int32_t v1;
    uint32_t v2, v5;
    int64_t v3;
    uint16_t v4;

    v1 = (uint32_t)wcslen() /* likely */;
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v2 = 0xffffffff;
        do {
            v4 = *(uint16_u *)(a1 + (v3 << 1));
            v3 = v3 + 1;
            v5 = (v2 << 8) ^ *(uint32_u *)(g_141b671d0 + ((((uint64_t)v2 >> 24) ^ (uint8_t)v4) << 2));
            v2 = (v5 << 8) ^ *(uint32_u *)(g_141b671d0 + ((((uint64_t)v5 >> 24) ^ ((uint64_t)v4 >> 8)) << 2));
        } while (v3 < v1);
    }
    return ~v2;
}
