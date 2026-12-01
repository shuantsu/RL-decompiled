/* class_141b90638::vf103 @ 0x140440450
 * name: class_141b90638::vf103 (vtable); C name class_141b90638__vf103
 * 84 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bfd60
 * calls:
 *   0x140440462 sub_14038f5c0
 *   0x14044047a class_141b8ba20::class_141b8ba20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b91380 g_141b91380 stored
 * class: class_141b90638 (slot 103, overrides class_141b8e7e0::vf103) [likely]
 * vtable slots:
 *   slot 103 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b90638__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebd8b, through class_141b8e7e0::vf103
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebe3a, through class_141b8e7e0::vf103
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebecb, through class_141b8e7e0::vf103
 */
struct class_141b90638; /* likely: a class, its layout is in types.h */

struct class_141b91380; /* likely: a class, its layout is in types.h */

// 0x140440450 class_141b90638__vf103 (84 bytes)
// likely: the result (heuristic)
struct class_141b91380 *class_141b90638__vf103(struct class_141b90638 *this)
{
    struct class_141b91380 *v1;

    v1 = (struct class_141b91380 *)sub_14038f5c0(240) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b8ba20__ctor((struct class_141b8ba20 *)v1, this);
    v1->vt = (void *)&g_141b91380;
    return v1;
}
