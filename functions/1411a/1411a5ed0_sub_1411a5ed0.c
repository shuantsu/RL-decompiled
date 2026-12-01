/* sub_1411a5ed0 @ 0x1411a5ed0
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5edb __chkstk
 *   0x1411a5ef7 sub_1411ec580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411a5ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a5ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2504];
    uint64_t f0x9c8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a5ed0_0) == 2512, "");

// 0x1411a5ed0 sub_1411a5ed0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1411a5ed0(struct s_1411a5ed0_0 *a1, struct s_1411ec580_0 *a2)
{
    __chkstk();
    sub_1411ec580(a1->f0x9c8_64, sub_1411ff1d0);
    a1->f0x9c8_64 = (uint64_t)a2;
    return;
}
