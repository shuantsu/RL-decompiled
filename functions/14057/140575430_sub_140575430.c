/* sub_140575430 @ 0x140575430
 * 122 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6220
 * calls:
 *   0x14057548e atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7680 g_1424f7680 write|addr 8
 *   0x1424f7688 g_1424f7688 write 8
 *   0x1424f76a0 g_1424f76a0 write 8
 *   0x1424f76a8 g_1424f76a8 write 8
 *   0x1424f76b0 g_1424f76b0 write 8
 *   0x1424f76c0 g_1424f76c0 write 8
 *   0x1424f76c8 g_1424f76c8 write 4
 *   0x1424f76d0 g_1424f76d0 read|write 4
 * interface:
 *   signature: i64@rax sub_140575430()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140575430 sub_140575430 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_140575430(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f76d0;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_1424f7680;
    }
    *(uint32_u *)&g_1424f76d0 = v1 | 1;
    *(uint64_u *)&g_1424f7680 = 0;
    *(uint64_u *)&g_1424f7688 = 0;
    *(uint64_u *)&g_1424f76a0 = 0;
    *(uint64_u *)&g_1424f76a8 = 0;
    *(uint64_u *)&g_1424f76b0 = 0;
    *(uint64_u *)&g_1424f76c0 = 0;
    *(uint32_u *)&g_1424f76c8 = 0;
    atexit(sub_141a0b810);
    return (uint64_t)&g_1424f7680;
}
