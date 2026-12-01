/* sub_1412f6810 @ 0x1412f6810
 * 64 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6817 __chkstk
 *   0x1412f6825 sub_1411f2410
 * tail calls:
 *   sub_1411f2410
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f6810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f6810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6810_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6810 sub_1412f6810 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1412f6810(struct s_1412f6810_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_1411f2410(a1->f0x0_64) - 152 < 3) {
        return sub_1411f2410(*(uint64_u *)a1->f0x8_64);
    }
    return 0xffffffff;
}
