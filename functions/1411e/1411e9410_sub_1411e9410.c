/* sub_1411e9410 @ 0x1411e9410
 * 95 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9417 __chkstk
 *   0x1411e9429 sub_1411eccf0
 *   0x1411e944a sub_1411f14a0
 *   0x1411e945f sub_1411eccb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519fb0 g_142519fb0 read 8
 *   0x142519fb8 g_142519fb8 read 8
 * interface:
 *   signature: i32@rax sub_1411e9410(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e9410 sub_1411e9410 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9410(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411eccf0(*(uint64_u *)&g_142519fb0);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    while (*(uint32_u *)a1 != 0) {
        sub_1411f14a0(*(uint64_u *)&g_142519fb8, a1);
        a1 = a1 + 16;
    }
    sub_1411eccb0(*(uint64_u *)&g_142519fb0);
    return 1;
}
