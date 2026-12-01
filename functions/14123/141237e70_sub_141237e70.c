/* sub_141237e70 @ 0x141237e70
 * 62 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237e77 __chkstk
 *   0x141237e85 sub_1411f2410
 * tail calls:
 *   sub_14121ef60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f871c0 g_141f871c0 arg
 * interface:
 *   signature: i64@rax sub_141237e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* struct s_14121ef60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237e70_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

// 0x141237e70 sub_141237e70 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_141237e70(struct s_141237e70_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_1411f2410(a1->f0x0_64) == 911) {
        return sub_14121ef60(&g_141f871c0, a1->f0x8_64);
    }
    return 0;
}
