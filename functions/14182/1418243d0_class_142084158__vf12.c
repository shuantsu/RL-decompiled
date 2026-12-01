/* class_142084158::vf12 @ 0x1418243d0
 * name: class_142084158::vf12 (vtable); C name class_142084158__vf12
 * 67 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418243e8 (indirect)
 *   0x1418243fd sub_1409c5b10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf8 at 0x141824051, through class_142084158::vf12
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1418243d0 class_142084158__vf12 (67 bytes)
// likely: the result (heuristic)
void *class_142084158__vf12(struct class_142084158 *this, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        sub_1409c5b10((void *)this + 120, &local_18);
        *(uint128_u *)a2 = local_18;
        return a2;
    }
    VCALL(v1, 2)(v1) /* likely */;
    return a2;
}
