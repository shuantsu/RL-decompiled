/* sub_1411c6860 @ 0x1411c6860
 * source (likely, from 3 reporter calls): ssl\statem\statem_dtls.c:103-105
 * 117 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c686b __chkstk
 *   0x1411c6880 sub_1411f5350
 *   0x1411c6889 sub_1411f85e0
 *   0x1411c689f sub_1411e1720
 *   0x1411c68b5 sub_1411e1720
 *   0x1411c68ca sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 * interface:
 *   signature: void sub_1411c6860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c6860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x38_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6860_0) == 104, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c6860 sub_1411c6860 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1411c6860(struct s_1411c6860_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x28_32 != 0) {
            sub_1411f5350(a1->f0x30_64);
            sub_1411f85e0(a1->f0x38_64);
        }
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
