/* class_141b69600::class_141b69600 @ 0x14038f160
 * name: class_141b69600::class_141b69600 (vtable); C name class_141b69600__ctor
 * 60 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f184 __std_exception_copy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 * constructor candidate of class_141b69600 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b69600__ctor(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69600; /* likely: a class, its layout is in types.h */

// 0x14038f160 class_141b69600__ctor (60 bytes)
// likely: the result; parameter a2 (heuristic)
struct class_141b69600 *class_141b69600__ctor(struct class_141b69600 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this + 8;
    this->vt = (void *)&g_141b69600;
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1) /* likely */;
    this->vt = (void *)&g_141b69600;
    return this;
}
