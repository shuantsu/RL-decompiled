/* class_141f21eb8::~class_141f21eb8 @ 0x141091750
 * name: class_141f21eb8::~class_141f21eb8 (vtable); C name class_141f21eb8__dtor
 * 98 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109178f sub_141092460
 *   0x14109179b sub_141092460
 * tail calls:
 *   class_141f22528::~class_141f22528
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f21eb8 g_141f21eb8 stored
 *   0x141f22168 g_141f22168 stored
 *   0x141f22190 g_141f22190 stored
 * destructor of class_141f21eb8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f21eb8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21eb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141091750 class_141f21eb8__dtor (98 bytes)
// likely: that there is no result (heuristic)
void class_141f21eb8__dtor(struct class_141f21eb8 *this)
{
    void *v1;

    this->vt = (void *)&g_141f21eb8;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f22168;
    this->class_141f1cf80_base.vt = (void *)&g_141f22190;
    v1 = (void *)this + 280;
    sub_141092460(v1);
    sub_141092460(v1);
    class_141f22528__dtor((struct class_141f22528 *)this); return;
}
