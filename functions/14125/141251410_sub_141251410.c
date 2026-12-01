/* sub_141251410 @ 0x141251410
 * 98 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141251420 __chkstk
 *   0x141251434 sub_1411fa870
 * tail calls:
 *   sub_141252a30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141251410(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141251410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251410_2) == 40, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

// 0x141251410 sub_141251410 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_141251410(uint32_t a1, struct s_141251770_1 *a2, struct s_141251410_2 *a3)
{
    __chkstk();
    if ((uint32_t)sub_1411fa870(a3->f0x20_64) == 6) {
        return sub_141252a30(a1, a2, a3, 5);
    }
    return 0;
}
