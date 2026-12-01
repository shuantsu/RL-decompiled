/* class_141e163b8::vf99 @ 0x140d4fc80
 * name: class_141e163b8::vf99 (vtable); C name class_141e163b8__vf99
 * 39 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4fc93 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dda0 g_14250dda0 read 8
 * class: class_141e163b8 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: i32@rax class_141e163b8__vf99()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d4fc80 class_141e163b8__vf99 (39 bytes)
// likely: the result (heuristic)
int32_t class_141e163b8__vf99(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14250dda0;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 2)(v1) /* likely */;
    return 1;
}
