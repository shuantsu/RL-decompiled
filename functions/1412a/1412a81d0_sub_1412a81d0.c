/* sub_1412a81d0 @ 0x1412a81d0
 * source (likely, from 1 reporter call): crypto\dsa\dsa_sign.c:48
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a81db __chkstk
 *   0x1412a81e9 sub_141213f20
 *   0x1412a81f2 sub_141213f20
 *   0x1412a8207 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9f0 "crypto\\dsa\\dsa_sign.c"
 * interface:
 *   signature: void sub_1412a81d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127a4f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412a81d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a81d0_0) == 16, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a81d0 sub_1412a81d0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1412a81d0(struct s_1412a81d0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141213f20(a1->f0x0_64);
        sub_141213f20(a1->f0x8_64);
        sub_1411e1720();
    }
    return;
}
