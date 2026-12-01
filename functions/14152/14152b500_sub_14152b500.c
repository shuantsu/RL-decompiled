/* sub_14152b500 @ 0x14152b500
 * 215 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b527 sub_1413758c0
 *   0x14152b59b sub_1413759d0
 *   0x14152b5ab sub_1413743d0
 *   0x14152b5b7 sub_1413743d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i8@rax sub_14152b500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14152b500 sub_14152b500 (215 bytes)
// likely: the result (heuristic)
int8_t sub_14152b500(void *a1, struct s_1413743d0_1 *a2, struct s_1413743d0_1 *a3)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint32_t v3;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_1413758c0(a2, 0, shadow_3);
    while ((uint32_t)v1 != 0) {
        if ((uint32_t)(v1 - 34) <= 92) {
            __unreachable();
        }
        v2 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v1 >> 8 << 1));
        if (v2 == 0) goto continue_14152b59b;
        if (v2 != 1) {
            v3 = (uint16_t)v1;
            v4 = *(uint16_u *)(g_14200be40 + ((uint64_t)(((v3 >> 4) & 0xf) + v2) << 1));
            if (!(((uint32_t)v4 >> (v3 & 0xf)) & 1)) goto continue_14152b59b;
            v1 = v4;
        }
        return 0;
    continue_14152b59b:
        v1 = sub_1413759d0(a2, shadow_3);
    }
    sub_1413743d0(a1 + 104, a2);
    sub_1413743d0(a1 + 112, a3);
    return 1;
}
