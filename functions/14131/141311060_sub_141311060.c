/* sub_141311060 @ 0x141311060
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\sshkdf.c:83-85
 * 141 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131106b __chkstk
 *   0x14131107d sub_14133c460
 *   0x141311097 sub_1411e1820
 *   0x1413110b1 sub_1411e1820
 *   0x1413110cb sub_1411e1820
 *   0x1413110da memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 * interface:
 *   signature: void sub_141311060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141311060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141311060_0) == 88, "");

// 0x141311060 sub_141311060 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141311060(struct s_141311060_0 *a1)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = (void *)a1 + 8;
    sub_14133c460(v2);
    sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\sshkdf.c", 83) /* likely */;
    sub_1411e1820(a1->f0x30_64, a1->f0x38_64, "providers\\implementations\\kdfs\\sshkdf.c", 84) /* likely */;
    sub_1411e1820(a1->f0x48_64, a1->f0x50_64, "providers\\implementations\\kdfs\\sshkdf.c", 85) /* likely */;
    memset(v2, 0, 80) /* likely */;
    a1->f0x0_64 = v1;
    return;
}
