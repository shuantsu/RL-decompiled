/* sub_1413126a0 @ 0x1413126a0
 * source (likely, from 5 reporter calls): providers\implementations\kdfs\kbkdf.c:131-144
 * 211 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413126af __chkstk
 *   0x1413126c6 sub_141216f80
 *   0x1413126e0 sub_1411e1820
 *   0x1413126fa sub_1411e1820
 *   0x141312714 sub_1411e1820
 *   0x14131272e sub_1411e1820
 *   0x14131273d memset (import)
 *   0x141312763 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb880 "providers\\implementations\\kdfs\\kbkdf.c"
 * interface:
 *   signature: void sub_1413126a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413126a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141216f80_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413126a0_0) == 96, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x1413126a0 sub_1413126a0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1413126a0(struct s_1413126a0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x0_64;
        sub_141216f80(a1->f0x10_64);
        sub_1411e1820(a1->f0x38_64, a1->f0x40_64, "providers\\implementations\\kdfs\\kbkdf.c", 141) /* likely */;
        sub_1411e1820(a1->f0x28_64, a1->f0x30_64, "providers\\implementations\\kdfs\\kbkdf.c", 142) /* likely */;
        sub_1411e1820(a1->f0x18_64, a1->f0x20_64, "providers\\implementations\\kdfs\\kbkdf.c", 143) /* likely */;
        sub_1411e1820(a1->f0x48_64, a1->f0x50_64, "providers\\implementations\\kdfs\\kbkdf.c", 144) /* likely */;
        memset((void *)a1 + 8, 0, 80) /* likely */;
        a1->f0x0_64 = v1;
        a1->f0x58_32 = 1;
        a1->f0x5c_32 = 1;
        sub_1411e1720();
    }
    return;
}
