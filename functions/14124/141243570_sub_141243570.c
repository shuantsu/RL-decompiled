/* sub_141243570 @ 0x141243570
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_lib.c:364-366
 * 93 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243580 __chkstk
 *   0x1412435a4 sub_1411e1720
 *   0x1412435bd sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 * interface:
 *   signature: void sub_141243570(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243570_0) == 17, "");

// 0x141243570 sub_141243570 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141243570(struct s_141243570_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if ((a1->f0x10_8 & 0x10) == 0) {
        sub_1411e1720();
    }
    if (a2 == 0) {
        sub_1411e1720();
    }
    return;
}
