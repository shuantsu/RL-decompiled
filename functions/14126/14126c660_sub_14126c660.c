/* sub_14126c660 @ 0x14126c660
 * source (likely, from 1 reporter call): crypto\bn\bn_blind.c:90
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c66b __chkstk
 *   0x14126c679 sub_141214310
 *   0x14126c682 sub_141214310
 *   0x14126c68b sub_141214310
 *   0x14126c694 sub_141214310
 *   0x14126c69d sub_1411ecb70
 *   0x14126c6b2 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95390 "crypto\\bn\\bn_blind.c"
 * interface:
 *   signature: void sub_14126c660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126c1b0_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126c660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214310_0 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c660_0) == 72, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14126c660 sub_14126c660 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14126c660(struct s_14126c660_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141214310(a1->f0x0_64);
        sub_141214310(a1->f0x8_64);
        sub_141214310(a1->f0x10_64);
        sub_141214310(a1->f0x18_64);
        sub_1411ecb70(a1->f0x40_64);
        sub_1411e1720();
    }
    return;
}
