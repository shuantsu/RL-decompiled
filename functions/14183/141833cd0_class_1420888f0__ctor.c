/* class_1420888f0::class_1420888f0 @ 0x141833cd0
 * name: class_1420888f0::class_1420888f0 (vtable); C name class_1420888f0__ctor
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141833cfe sub_1417a77e0
 *   0x141833d07 sub_1418386c0
 *   0x141833d11 class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420888f0 g_1420888f0 addr|stored
 *   0x142088c48 g_142088c48 stored
 *   0x142088fa0 g_142088fa0 arg|stored
 * constructor candidate of class_1420888f0 [likely: installs]
 * interface:
 *   signature: void class_1420888f0__ctor(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420888f0; /* likely: a class, its layout is in types.h */

// 0x141833cd0 class_1420888f0__ctor (92 bytes)
// likely: that there is no result (heuristic)
void class_1420888f0__ctor(struct class_1420888f0 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142088c48;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142088fa0;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    sub_1418386c0(this) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_1420888f0;
    return;
}
