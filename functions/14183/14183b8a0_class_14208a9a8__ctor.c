/* class_14208a9a8::class_14208a9a8 @ 0x14183b8a0
 * name: class_14208a9a8::class_14208a9a8 (vtable); C name class_14208a9a8__ctor
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b8ce sub_1417a77e0
 *   0x14183b8d7 sub_14183fce0
 *   0x14183b8e1 class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208a9a8 g_14208a9a8 addr|stored
 *   0x14208ac80 g_14208ac80 stored
 *   0x14208af58 g_14208af58 arg|stored
 * constructor candidate of class_14208a9a8 [likely: installs]
 * interface:
 *   signature: void class_14208a9a8__ctor(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208a9a8; /* likely: a class, its layout is in types.h */

// 0x14183b8a0 class_14208a9a8__ctor (92 bytes)
// likely: that there is no result (heuristic)
void class_14208a9a8__ctor(struct class_14208a9a8 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14208ac80;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_14208af58;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    sub_14183fce0(this) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_14208a9a8;
    return;
}
