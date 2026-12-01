/* sub_1411c4490 @ 0x1411c4490
 * 59 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4497 __chkstk
 *   0x1411c44b0 sub_1411ec580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c4490(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c4490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4490_0) == 784, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c4490 sub_1411c4490 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4490(struct s_1411c4490_0 *a1)
{
    __chkstk();
    sub_1411ec580(a1->f0x308_64, sub_1411ff1d0);
    a1->f0x308_64 = 0;
    return 1;
}
