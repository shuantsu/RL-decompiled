/* sub_1412c3890 @ 0x1412c3890
 * source (likely, from 1 reporter call): crypto\bn\bn_recp.c:42
 * 69 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c389b __chkstk
 *   0x1412c38a6 sub_141214310
 *   0x1412c38af sub_141214310
 *   0x1412c38ca sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3ea0 "crypto\\bn\\bn_recp.c"
 * interface:
 *   signature: void sub_1412c3890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c3890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3890_0) == 57, "");

// 0x1412c3890 sub_1412c3890 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1412c3890(struct s_1412c3890_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141214310(a1);
        sub_141214310((void *)a1 + 24);
        if ((a1->f0x38_8 & 1) != 0) {
            sub_1411e1720();
        }
    }
    return;
}
