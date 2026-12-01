/* class_141c9cec8::vf78 @ 0x140783150
 * name: class_141c9cec8::vf78 (vtable); C name class_141c9cec8__vf78
 * 68 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078315f (indirect)
 *   0x14078317f sub_1407d0ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9cec8 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9cec8 vtable_141c9cec8 [code]
 * interface:
 *   signature: i32@rax class_141c9cec8__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

// 0x140783150 class_141c9cec8__vf78 (68 bytes)
// likely: the result (heuristic)
int32_t class_141c9cec8__vf78(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1407d0620_0 *v1;
    bool v2;

    v1 = (struct s_1407d0620_0 *)a5;
    if ((uint32_t)VCALL(a2, 19)(a2) /* likely */ != 0) {
        v2 = sub_1407d0ae0(v1, a4, 0) != 0;
        return v2;
    }
    return 1;
}
