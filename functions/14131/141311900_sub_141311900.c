/* sub_141311900 @ 0x141311900
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\sskdf.c:305-307
 * 150 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131190b __chkstk
 *   0x14131191d sub_141216f80
 *   0x141311926 sub_14133c460
 *   0x141311940 sub_1411e1820
 *   0x14131195a sub_1411e1820
 *   0x141311974 sub_1411e1820
 *   0x141311983 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 * interface:
 *   signature: void sub_141311900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141311900_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141311900_0) == 88, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x141311900 sub_141311900 (150 bytes)
// likely: that there is no result (heuristic)
void sub_141311900(struct s_141311900_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x0_64;
    sub_141216f80(a1->f0x8_64);
    sub_14133c460((void *)a1 + 16);
    sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\kdfs\\sskdf.c", 305) /* likely */;
    sub_1411e1820(a1->f0x38_64, a1->f0x40_64, "providers\\implementations\\kdfs\\sskdf.c", 306) /* likely */;
    sub_1411e1820(a1->f0x48_64, a1->f0x50_64, "providers\\implementations\\kdfs\\sskdf.c", 307) /* likely */;
    memset((void *)a1 + 8, 0, 88) /* likely */;
    a1->f0x0_64 = v1;
    return;
}
