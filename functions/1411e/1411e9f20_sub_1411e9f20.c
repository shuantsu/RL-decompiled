/* sub_1411e9f20 @ 0x1411e9f20
 * source (likely, from 4 reporter calls): crypto\x509\v3_utl.c:108-110
 * 112 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9f2b __chkstk
 *   0x1411e9f45 sub_1411e1720
 *   0x1411e9f5b sub_1411e1720
 *   0x1411e9f70 sub_1411e1720
 *   0x1411e9f85 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 * interface:
 *   signature: void sub_1411e9f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e9f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9f20_0) == 24, "");

// 0x1411e9f20 sub_1411e9f20 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9f20(struct s_1411e9f20_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
