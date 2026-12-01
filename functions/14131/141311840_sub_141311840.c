/* sub_141311840 @ 0x141311840
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\sskdf.c:305-318
 * 180 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131184f __chkstk
 *   0x141311866 sub_141216f80
 *   0x14131186f sub_14133c460
 *   0x141311889 sub_1411e1820
 *   0x1413118a3 sub_1411e1820
 *   0x1413118bd sub_1411e1820
 *   0x1413118cc memset (import)
 *   0x1413118e4 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 * interface:
 *   signature: void sub_141311840(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141311840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141216f80_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141311840_0) == 88, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x141311840 sub_141311840 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141311840(struct s_141311840_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x0_64;
        sub_141216f80(a1->f0x8_64);
        sub_14133c460((void *)a1 + 16);
        sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\kdfs\\sskdf.c", 305) /* likely */;
        sub_1411e1820(a1->f0x38_64, a1->f0x40_64, "providers\\implementations\\kdfs\\sskdf.c", 306) /* likely */;
        sub_1411e1820(a1->f0x48_64, a1->f0x50_64, "providers\\implementations\\kdfs\\sskdf.c", 307) /* likely */;
        memset((void *)a1 + 8, 0, 88) /* likely */;
        a1->f0x0_64 = v1;
        sub_1411e1720();
    }
    return;
}
