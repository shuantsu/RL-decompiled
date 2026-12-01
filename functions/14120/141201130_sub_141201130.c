/* sub_141201130 @ 0x141201130
 * source (likely, from 2 reporter calls): crypto\async\async.c:100
 * 78 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120113b __chkstk
 *   0x141201155 sub_1411e1720
 *   0x14120115d DeleteFiber (import)
 *   0x141201173 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 * interface:
 *   signature: void sub_141201130(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201130_0) == 32, "");

// 0x141201130 sub_141201130 (78 bytes)
// likely: that there is no result (heuristic)
void sub_141201130(struct s_141201130_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        DeleteFiber(a1->f0x0_64) /* likely */;
        sub_1411e1720();
    }
    return;
}
