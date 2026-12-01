/* class_141b69c40::vf96 @ 0x1403d0110
 * name: class_141b69c40::vf96 (vtable); C name class_141b69c40__vf96
 * 60 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0121 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b69c40 (slot 96, overrides class_141a8bc00::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: i32@rax class_141b69c40__vf96(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69c40; /* likely: a class, its layout is in types.h */

// 0x1403d0110 class_141b69c40__vf96 (60 bytes)
// likely: the result (heuristic)
int32_t class_141b69c40__vf96(struct class_141b69c40 *this, void *a2, int8_t a3)
{
    float v1;

    if (a3 <= -1) {
        if ((uint32_t)this->vt->vf100(this) /* likely */ == 0) {
            return 0;
        }
    }
    v1 = *(float_u *)a2;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        return 1;
    }
    return 0;
}
