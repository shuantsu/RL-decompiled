/* class_141e36a98::vf99 @ 0x140d96c70
 * name: class_141e36a98::vf99 (vtable); C name class_141e36a98__vf99
 * 59 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d96c8f (indirect)
 * tail calls:
 *   sub_140d9b1d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e36a98 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e36a98 vtable_141e36a98 [code]
 * interface:
 *   signature: void class_141e36a98__vf99()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d96c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96c70_32) == 1888, "");

// 0x140d96c70 class_141e36a98__vf99 (59 bytes)
// likely: that there is no result (heuristic)
void class_141e36a98__vf99(void)
{
    struct s_140d96c70_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            if (VCALL(v2, 86)(v2) /* likely */ != 0) {
                sub_140d9b1d0(); return;
            }
        }
    }
    return;
}
