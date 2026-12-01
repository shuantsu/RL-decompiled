/* class_141c48648::vf81 @ 0x1406153d0
 * name: class_141c48648::vf81 (vtable); C name class_141c48648__vf81
 * 82 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406153ff (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c48648 (slot 81, overrides class_141c45fe0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c48648 vtable_141c48648 [code]
 * interface:
 *   signature: v128@xmm0 class_141c48648__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48648; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_8, f0x80_32 */

// 0x1406153d0 class_141c48648__vf81 (82 bytes)
// likely: the result (heuristic)
uint128_t class_141c48648__vf81(struct class_141c48648 *this)
{
    void *v1;
    float v2;

    if ((this->f0x78_8 & 1) != 0) {
        return 0x461c4000;
    }
    v1 = *(ptr_u *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = as_f32((uint32_t)VCALL(v1, 81)(v1, 0.0) /* likely */);
    }
    return (uint128_t)as_u32((this->f0x80_f32 + 1.0f) * v2);
}
