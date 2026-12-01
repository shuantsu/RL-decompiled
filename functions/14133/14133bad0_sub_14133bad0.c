/* sub_14133bad0 @ 0x14133bad0
 * 59 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bad7 __chkstk
 *   0x14133bae2 sub_1405b0510
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bbe8 g_14251bbe8 read 8
 * interface:
 *   signature: i64@rax sub_14133bad0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

// 0x14133bad0 sub_14133bad0 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_14133bad0(struct s_1405b0510_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1405b0510(a1);
    v2 = *(uint64_u *)&g_14251bbe8;
    if (v2 != 0) {
        return ((fn_t)v2)(v1, rdx) /* likely */;
    }
    return (uint32_t)(v2 - 1);
}
