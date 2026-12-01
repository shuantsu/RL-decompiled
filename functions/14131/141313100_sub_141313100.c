/* sub_141313100 @ 0x141313100
 * source (likely, from 6 reporter calls): providers\implementations\kdfs\x942kdf.c:350-355
 * 230 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131310b __chkstk
 *   0x14131311d sub_14133c460
 *   0x141313137 sub_1411e1820
 *   0x141313151 sub_1411e1820
 *   0x14131316b sub_1411e1820
 *   0x141313185 sub_1411e1820
 *   0x14131319f sub_1411e1820
 *   0x1413131b9 sub_1411e1820
 *   0x1413131c9 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 * interface:
 *   signature: void sub_141313100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141313100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141313100_0) == 156, "");

// 0x141313100 sub_141313100 (230 bytes)
// likely: that there is no result (heuristic)
void sub_141313100(struct s_141313100_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x0_64;
    sub_14133c460((void *)a1 + 8);
    sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\x942kdf.c", 350) /* likely */;
    sub_1411e1820(a1->f0x30_64, a1->f0x38_64, "providers\\implementations\\kdfs\\x942kdf.c", 351) /* likely */;
    sub_1411e1820(a1->f0x40_64, a1->f0x60_64, "providers\\implementations\\kdfs\\x942kdf.c", 352) /* likely */;
    sub_1411e1820(a1->f0x48_64, a1->f0x68_64, "providers\\implementations\\kdfs\\x942kdf.c", 353) /* likely */;
    sub_1411e1820(a1->f0x50_64, a1->f0x70_64, "providers\\implementations\\kdfs\\x942kdf.c", 354) /* likely */;
    sub_1411e1820(a1->f0x58_64, a1->f0x78_64, "providers\\implementations\\kdfs\\x942kdf.c", 355) /* likely */;
    memset(a1, 0, 160) /* likely */;
    a1->f0x0_64 = v1;
    a1->f0x98_32 = 1;
    return;
}
