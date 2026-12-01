/* class_14209b320::class_14209b320 (4) @ 0x1418d3960
 * name: class_14209b320::class_14209b320 (4) (vtable); C name class_14209b320__ctor_4
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d3989 sub_1417a77e0
 *   0x1418d3992 class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b2e0 g_14209b2e0 stored
 *   0x14209b320 g_14209b320 arg|stored
 * constructor candidate of class_14209b320 [likely: installs]
 * interface:
 *   signature: void class_14209b320__ctor_4(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b320; /* likely: a class, its layout is in types.h */

// 0x1418d3960 class_14209b320__ctor_4 (62 bytes)
// likely: that there is no result (heuristic)
void class_14209b320__ctor_4(struct class_14209b320 *this)
{
    uint64_t r9; // = r9 at entry
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    *(ptr_u *)((void *)this + 96) = (void *)&g_14209b2e0;
    this->vt = (void *)&g_14209b320;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)this);
    return;
}
