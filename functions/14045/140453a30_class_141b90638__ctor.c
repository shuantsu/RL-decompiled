/* class_141b90638::class_141b90638 @ 0x140453a30
 * name: class_141b90638::class_141b90638 (vtable); C name class_141b90638__ctor
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453a3d class_141b8e7e0::class_141b8e7e0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90638 g_141b90638 addr|stored
 * constructor candidate of class_141b90638 [likely: installs]
 * interface:
 *   signature: void class_141b90638__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90638; /* likely: a class, its layout is in types.h */

// 0x140453a30 class_141b90638__ctor (34 bytes)
// likely: that there is no result (heuristic)
void class_141b90638__ctor(struct class_141b90638 *this)
{
    if (this != NULL) {
        class_141b8e7e0__ctor_2((struct class_141b8e7e0 *)this);
        this->vt = (void *)&g_141b90638;
    }
    return;
}
