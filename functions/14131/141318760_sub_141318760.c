/* sub_141318760 @ 0x141318760
 * source (likely, from 4 reporter calls): providers\implementations\keymgmt\dh_kmgmt.c:796-799
 * 119 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131876b __chkstk
 *   0x141318787 sub_1411e1720
 *   0x14131879d sub_1411e1720
 *   0x1413187b7 sub_1411e1820
 *   0x1413187cc sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fee0d0 "providers\\implementations\\keymgmt\\dh_kmgmt.c"
 * interface:
 *   signature: void sub_141318760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141318760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318760_0) == 96, "");

// 0x141318760 sub_141318760 (119 bytes)
// likely: that there is no result (heuristic)
void sub_141318760(struct s_141318760_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\keymgmt\\dh_kmgmt.c", 798) /* likely */;
        sub_1411e1720();
    }
    return;
}
