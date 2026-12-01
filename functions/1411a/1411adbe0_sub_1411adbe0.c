/* sub_1411adbe0 @ 0x1411adbe0
 * source (likely, from 1 reporter call): ssl\t1_lib.c
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411adbe7 __chkstk
 *   0x1411adc04 sub_1411e1720
 * tail calls:
 *   sub_1411c1fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 * interface:
 *   signature: void sub_1411adbe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411adbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adbe0_0) == 2784, "");

// 0x1411adbe0 sub_1411adbe0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1411adbe0(struct s_1411adbe0_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_1411c1fa0(a1); return;
}
