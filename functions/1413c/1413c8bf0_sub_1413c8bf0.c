/* sub_1413c8bf0 @ 0x1413c8bf0
 * 105 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8c3c sub_1413c8e40
 *   0x1413c8c4c __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a19d0 g_1423a19d0 stored
 * interface:
 *   signature: void sub_1413c8bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c8bf0 sub_1413c8bf0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8bf0(uint64_t a1, uint64_t a2, struct s_141374c20_0 *a3, uint8_t a4)
{
    uint8_t local_228[511];
    uint8_t local_29[1];
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)local_29;
    local_20 = (uint64_t)local_228;
    sub_1413c8e40(local_228, a1, a2, a3, &g_1423a19d0, a4);
    return;
}
