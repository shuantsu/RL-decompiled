/* sub_141281ed0 @ 0x141281ed0
 * source (likely, from 1 reporter call): crypto\property\property.c:190
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281edb __chkstk
 *   0x141281eea (indirect)
 *   0x141281efd sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141281ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281ed0_0) == 40, "");

// 0x141281ed0 sub_141281ed0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_141281ed0(struct s_141281ed0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        ((fn_t)a1->f0x20_64)(a1->f0x10_64) /* likely */;
        sub_1411e1720();
    }
    return;
}
