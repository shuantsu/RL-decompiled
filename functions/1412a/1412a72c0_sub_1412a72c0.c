/* sub_1412a72c0 @ 0x1412a72c0
 * source (likely, from 5 reporter calls): crypto\ui\ui_lib.c:58-70
 * 141 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a72c7 __chkstk
 *   0x1412a72e7 sub_1411e1720
 *   0x1412a7302 sub_1411e1720
 *   0x1412a7318 sub_1411e1720
 *   0x1412a732e sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 * interface:
 *   signature: void sub_1412a72c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a72c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a72c0_0) == 65, "");

// 0x1412a72c0 sub_1412a72c0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1412a72c0(struct s_1412a72c0_0 *a1)
{
    __chkstk();
    if ((a1->f0x40_8 & 1) != 0) {
        sub_1411e1720();
        if (a1->f0x0_32 == 3) {
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
        }
    }
    sub_1411e1720(); return;
}
