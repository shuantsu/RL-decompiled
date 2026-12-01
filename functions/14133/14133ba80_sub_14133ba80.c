/* sub_14133ba80 @ 0x14133ba80
 * 79 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ba8b __chkstk
 *   0x14133ba99 sub_1405b0510
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bbe0 g_14251bbe0 read 8
 * interface:
 *   signature: i64@rax sub_14133ba80(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

// 0x14133ba80 sub_14133ba80 (79 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14133ba80(struct s_1405b0510_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1405b0510(a1);
    v2 = *(uint64_u *)&g_14251bbe0;
    if (v2 != 0) {
        return ((fn_t)v2)(v1, a2, a3) /* likely */;
    }
    return (uint32_t)(v2 - 1);
}
