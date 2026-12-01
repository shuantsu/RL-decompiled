/* class_141d2a450::class_141d2a450 @ 0x140a6f280
 * name: class_141d2a450::class_141d2a450 (vtable); C name class_141d2a450__ctor
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f2a6 (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2a450 g_141d2a450 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d2a450 [likely: installs]
 * interface:
 *   signature: void class_141d2a450__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a450; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140a6f280 class_141d2a450__ctor (58 bytes)
// likely: that there is no result (heuristic)
void class_141d2a450__ctor(struct class_141d2a450 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141d2a450;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
