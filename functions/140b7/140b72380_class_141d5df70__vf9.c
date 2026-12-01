/* class_141d5df70::vf9 @ 0x140b72380
 * name: class_141d5df70::vf9 (vtable); C name class_141d5df70__vf9
 * 83 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b72389 class_141b7eaa0::vf9
 *   0x140b7239f sub_14038f5c0
 * tail calls:
 *   sub_14054aae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 9, overrides class_141b7eaa0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x378_64 */

// 0x140b72380 class_141d5df70__vf9 (83 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf9(struct class_141d5df70 *this)
{
    void *v1;
    bool v2;

    class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    v1 = (void *)this->f0x378_64;
    if (v1 != NULL) {
        sub_14054aae0(v1); return;
    }
    v1 = (void *)sub_14038f5c0(4) /* likely */;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint32_u *)v1 = 0;
    }
    this->f0x378_64 = (uint64_t)v1;
    if (v2) {
        return;
    }
    sub_14054aae0(v1); return;
}
