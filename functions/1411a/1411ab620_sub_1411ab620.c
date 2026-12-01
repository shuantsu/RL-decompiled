/* sub_1411ab620 @ 0x1411ab620
 * source (likely, from 1 reporter call): ssl\t1_lib.c:3411
 * 65 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab62b __chkstk
 *   0x1411ab639 sub_141216f80
 *   0x1411ab641 sub_1411bd080
 *   0x1411ab656 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 * interface:
 *   signature: void sub_1411ab620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ab620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab620_0) == 8, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab620 sub_1411ab620 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1411ab620(struct s_1411ab620_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141216f80(a1->f0x0_64);
        sub_1411bd080(a1);
        sub_1411e1720();
    }
    return;
}
