/* sub_141738310 @ 0x141738310
 * 124 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173837c sub_141738420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141738310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738420_1; /* likely: accessed elsewhere (types.h) */

// 0x141738310 sub_141738310 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_141738310(void *a1, struct s_141738420_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    int32_t v2;

    if (a4 != 0) {
        v1 = a4 == 0 ? a4 : 63 - clz64(a4);
    } else {
        v1 = 0xffffffff;
    }
    v2 = (uint32_t)((a4 - ((uint64_t)1 << ((uint8_t)v1 & 0x3f))) >> ((uint8_t)(v1 - 3) & 0x3f)) + (uint32_t)((v1 << 3) - 184);
    return sub_141738420(a1 + 40 + (int64_t)v2 * 88, a2, a3 != 0 ? a4 : -a4, a1 + 16, v2);
}
