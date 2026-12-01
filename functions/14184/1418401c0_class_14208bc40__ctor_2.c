/* class_14208bc40::class_14208bc40 (2) @ 0x1418401c0
 * name: class_14208bc40::class_14208bc40 (2) (vtable); C name class_14208bc40__ctor_2
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418401dc sub_1418428f0
 * tail calls:
 *   class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208bc40 g_14208bc40 stored
 * constructor candidate of class_14208bc40 [likely: installs]
 * interface:
 *   signature: void class_14208bc40__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

// 0x1418401c0 class_14208bc40__ctor_2 (47 bytes)
// likely: that there is no result (heuristic)
void class_14208bc40__ctor_2(struct class_14208bc40 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14208bc40;
    sub_1418428f0(this);
    class_142076bf0__dtor((struct class_142076bf0 *)this); return;
}
