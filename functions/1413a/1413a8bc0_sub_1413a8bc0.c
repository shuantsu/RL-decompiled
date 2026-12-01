/* sub_1413a8bc0 @ 0x1413a8bc0
 * 238 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a8c55 sub_1413a8f60
 *   0x1413a8c63 sub_1413a87b0
 *   0x1413a8c7d sub_1413a87b0
 *   0x1413a8c8e sub_1413a8cb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a8bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8bc0 sub_1413a8bc0 (238 bytes)
// likely: the result (heuristic)
int8_t sub_1413a8bc0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2;

    if (a3 == a4) {
        return 1;
    }
    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1 + (a2 >> 52 << 4) + 8) + ((uint64_t)((uint32_t)(a2 >> 40) & 0xfff) << 4)) + ((uint64_t)((uint32_t)(a2 >> 28) & 0xfff) << 4)) + ((uint64_t)(uint8_t)(a2 >> 20) << 4)) + ((uint64_t)(uint8_t)(a2 >> 12) << 3));
    sub_1413a8f60(a1, a2, a4);
    if ((uint8_t)sub_1413a87b0(a1, a2, a3) == 0) {
        sub_1413a87b0(a1, a2, a4);
        a3 = a4;
        v2 = 0;
    } else {
        v2 = 1;
    }
    sub_1413a8cb0(a1, a2, a3, v1);
    return v2;
}
