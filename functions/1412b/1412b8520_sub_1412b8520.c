/* sub_1412b8520 @ 0x1412b8520
 * source (likely, from 1 reporter call): crypto\provider_conf.c:54
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8527 __chkstk
 *   0x1412b853d sub_1411ec580
 *   0x1412b8545 sub_1411ecb70
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2eb8 "crypto\\provider_conf.c"
 * interface:
 *   signature: void sub_1412b8520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b8520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8520_0) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8520 sub_1412b8520 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1412b8520(struct s_1412b8520_0 *a1)
{
    __chkstk();
    sub_1411ec580(a1->f0x8_64, sub_141249be0);
    sub_1411ecb70(a1->f0x0_64);
    sub_1411e1720(); return;
}
