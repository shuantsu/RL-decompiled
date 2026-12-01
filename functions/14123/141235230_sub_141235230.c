/* sub_141235230 @ 0x141235230
 * source (likely, from 2 reporter calls): crypto\bio\bio_meth.c:54
 * 69 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123523b __chkstk
 *   0x141235255 sub_1411e1720
 *   0x14123526a sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86af8 "crypto\\bio\\bio_meth.c"
 * interface:
 *   signature: void sub_141235230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141235230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235230_0) == 16, "");

// 0x141235230 sub_141235230 (69 bytes)
// likely: that there is no result (heuristic)
void sub_141235230(struct s_141235230_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
