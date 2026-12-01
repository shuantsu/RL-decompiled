/* sub_141314030 @ 0x141314030
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\krb5kdf.c:90-91
 * 158 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131403f __chkstk
 *   0x141314056 sub_14133c240
 *   0x141314070 sub_1411e1820
 *   0x14131408a sub_1411e1820
 *   0x1413140be sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141febf50 "providers\\implementations\\kdfs\\krb5kdf.c"
 * interface:
 *   signature: void sub_141314030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314030_0) == 64, "");

// 0x141314030 sub_141314030 (158 bytes)
// likely: that there is no result (heuristic)
void sub_141314030(struct s_141314030_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x0_64;
        sub_14133c240((void *)a1 + 8);
        sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\krb5kdf.c", 90) /* likely */;
        sub_1411e1820(a1->f0x30_64, a1->f0x38_64, "providers\\implementations\\kdfs\\krb5kdf.c", 91) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x0_64 = v1;
        sub_1411e1720();
    }
    return;
}
