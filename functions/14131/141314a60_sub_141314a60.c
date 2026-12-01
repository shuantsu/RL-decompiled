/* sub_141314a60 @ 0x141314a60
 * source (likely, from 3 reporter calls): providers\implementations\rands\test_rng.c:72-74
 * 100 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314a6b __chkstk
 *   0x141314a85 sub_1411e1720
 *   0x141314a9b sub_1411e1720
 *   0x141314aa4 sub_1411ecb70
 *   0x141314ab9 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec238 "providers\\implementations\\rands\\test_rng.c"
 * interface:
 *   signature: void sub_141314a60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314a60_0) == 72, "");

// 0x141314a60 sub_141314a60 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141314a60(struct s_141314a60_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411ecb70(a1->f0x40_64);
        sub_1411e1720();
    }
    return;
}
