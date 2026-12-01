/* sub_14131a870 @ 0x14131a870
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\rsa_kmgmt.c:649
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a87b __chkstk
 *   0x14131a88a sub_141213f20
 *   0x14131a89f sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fef690 "providers\\implementations\\keymgmt\\rsa_kmgmt.c"
 * interface:
 *   signature: void sub_14131a870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131a870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a870_0) == 40, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a870 sub_14131a870 (58 bytes)
// likely: that there is no result (heuristic)
void sub_14131a870(struct s_14131a870_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141213f20(a1->f0x20_64);
        sub_1411e1720();
    }
    return;
}
