/* sub_141201290 @ 0x141201290
 * source (likely, from 1 reporter call): crypto\async\async.c:156
 * contains code of (likely; no name: none is this function's alone): async_start_func (crypto\async\async.c:156)
 * 136 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120129b __chkstk
 *   0x1412012aa sub_1411ecb00
 *   0x1412012c8 (indirect)
 *   0x1412012d8 SwitchToFiber (import)
 *   0x1412012e0 sub_1411f1920
 *   0x1412012f8 sub_1411f1a40
 * tail calls:
 *   sub_1411f1b40
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 *   0x141f81ba0 "async_start_func"
 * globals:
 *   0x14251a148 g_14251a148 arg
 * interface:
 *   signature: void sub_141201290()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141201290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201290_32) == 24, "");

struct s_141201290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201290_33) == 40, "");

// 0x141201290 sub_141201290 (136 bytes)
// likely: that there is no result (heuristic)
void sub_141201290(void)
{
    struct s_141201290_32 *v1;
    struct s_141201290_33 *v2;

    __chkstk();
    v1 = (struct s_141201290_32 *)sub_1411ecb00(&g_14251a148);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\async\\async.c", 156, "async_start_func");
        sub_1411f1b40(51, 0xc0103, 0) /* likely */; return;
    }
    for (;;) {
        v2 = (struct s_141201290_33 *)v1->f0x10_64;
        v2->f0x20_32 = (uint32_t)((fn_t)v2->f0x10_64)(v2->f0x18_64) /* likely */;
        v2->f0x24_32 = 3;
        SwitchToFiber(v1->f0x0_64) /* likely */;
    }
}
