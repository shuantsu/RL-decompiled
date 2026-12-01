/* sub_141284460 @ 0x141284460
 * source (likely, from 1 reporter call): crypto\pkcs7\pk7_asn1.c
 * 63 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128446b __chkstk
 *   0x141284485 sub_1411e1720
 *   0x141284494 sub_14121f720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9e950 "crypto\\pkcs7\\pk7_asn1.c"
 * globals:
 *   0x141f9df80 g_141f9df80 arg
 * interface:
 *   signature: void sub_141284460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284460_0) == 56, "");

// 0x141284460 sub_141284460 (63 bytes)
// likely: that there is no result (heuristic)
void sub_141284460(struct s_141284460_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_14121f720(a1, &g_141f9df80);
    }
    return;
}
