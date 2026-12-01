/* class_141b76980::class_141b76980 (2) @ 0x1403c5f60
 * name: class_141b76980::class_141b76980 (2) (vtable); C name class_141b76980__ctor_2
 * 87 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5f88 __std_exception_copy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141b76980 g_141b76980 stored
 * constructor candidate of class_141b76980 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b76980__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b76980; /* likely: a class, its layout is in types.h */

// 0x1403c5f60 class_141b76980__ctor_2 (87 bytes)
// likely: the result (heuristic)
struct class_141b76980 *class_141b76980__ctor_2(struct class_141b76980 *this, void *a2)
{
    void *v1;
    uint128_t v2;

    this->vt = (void *)&g_141b69600;
    v1 = (void *)this + 8;
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1) /* likely */;
    this->vt = (void *)&g_141b76980;
    v2 = *(uint128_u *)(a2 + 24);
    this->vt = (void *)&g_141b76980;
    *(uint128_u *)((void *)this + 24) = v2;
    return this;
}
