/* class_141dfa9e8::vf10 @ 0x140cd5e20
 * name: class_141dfa9e8::vf10 (vtable); C name class_141dfa9e8__vf10
 * 136 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5e40 sub_14057c700
 *   0x140cd5e5a sub_140560eb0
 *   0x140cd5e7b sub_140560fb0
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa9e8 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141dfa9e8 vtable_141dfa9e8 [code]
 * interface:
 *   signature: i32@rax class_141dfa9e8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfa9e8; /* likely: a class, its layout is in types.h */

// 0x140cd5e20 class_141dfa9e8__vf10 (136 bytes)
// likely: the result (heuristic)
int32_t class_141dfa9e8__vf10(struct class_141dfa9e8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = sub_14057c700(this, a2);
    v2 = (void *)this + 288;
    v3 = 14;
    do {
        sub_140560eb0(a2, v2) /* likely */;
        v2 = v2 + 6;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = (void *)this + 372;
    v5 = 2;
    do {
        sub_140560fb0(a2, v4) /* likely */;
        v4 = v4 + 6;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v1;
}
