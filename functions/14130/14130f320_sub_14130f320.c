/* sub_14130f320 @ 0x14130f320
 * source (likely, from 1 reporter call): providers\implementations\kdfs\tls1_prf.c:128
 * 116 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f32b __chkstk
 *   0x14130f33d sub_141216f80
 *   0x14130f346 sub_141216f80
 *   0x14130f360 sub_1411e1820
 *   0x14130f370 sub_14000b700
 *   0x14130f381 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaa10 "providers\\implementations\\kdfs\\tls1_prf.c"
 * interface:
 *   signature: void sub_14130f320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130f320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141216f80_0 * */
    uint64_t f0x10_64; /* struct s_141216f80_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1024];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f320_0) == 1072, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

// 0x14130f320 sub_14130f320 (116 bytes)
// likely: that there is no result (heuristic)
void sub_14130f320(struct s_14130f320_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x0_64;
    sub_141216f80(a1->f0x8_64);
    sub_141216f80(a1->f0x10_64);
    sub_1411e1820(a1->f0x18_64, a1->f0x20_64, "providers\\implementations\\kdfs\\tls1_prf.c", 128) /* likely */;
    sub_14000b700((void *)a1 + 40, a1->f0x428_64);
    memset((void *)a1 + 8, 0, 1064) /* likely */;
    a1->f0x0_64 = v1;
    return;
}
