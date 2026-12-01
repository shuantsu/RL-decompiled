/* sub_1412a3020 @ 0x1412a3020
 * source (likely, from 2 reporter calls): crypto\asn1\x_pkey.c:45-46
 * 104 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a302b __chkstk
 *   0x1412a303a sub_141237b40
 *   0x1412a3043 sub_1411f0cf0
 *   0x1412a304c sub_1411fa4c0
 *   0x1412a3068 sub_1411e1720
 *   0x1412a307d sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9ee0 "crypto\\asn1\\x_pkey.c"
 * interface:
 *   signature: void sub_1412a3020(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a3020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141242ee0_0 * */
    uint64_t f0x18_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3020_0) == 52, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a3020 sub_1412a3020 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1412a3020(struct s_1412a3020_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141237b40(a1->f0x8_64);
        sub_1411f0cf0(a1->f0x10_64);
        sub_1411fa4c0(a1->f0x18_64);
        if (a1->f0x30_32 != 0) {
            sub_1411e1720();
        }
        sub_1411e1720();
    }
    return;
}
