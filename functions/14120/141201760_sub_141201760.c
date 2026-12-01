/* sub_141201760 @ 0x141201760
 * source (likely, from 5 reporter calls): crypto\ct\ct_sct.c:42-45
 * 139 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120176f __chkstk
 *   0x141201789 sub_1411e1720
 *   0x14120179f sub_1411e1720
 *   0x1412017b5 sub_1411e1720
 *   0x1412017cb sub_1411e1720
 *   0x1412017e0 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c20 "crypto\\ct\\ct_sct.c"
 * interface:
 *   signature: void sub_141201760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201760_0) == 80, "");

// 0x141201760 sub_141201760 (139 bytes)
// likely: that there is no result (heuristic)
void sub_141201760(struct s_141201760_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
