/* class_141a8c7b8::~class_141a8c7b8 @ 0x1402e25c0
 * name: class_141a8c7b8::~class_141a8c7b8 (vtable); C name class_141a8c7b8__dtor
 * 120 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e25d7 class_141a8c7b8::vf22
 *   0x1402e25f1 sub_140324820
 *   0x1402e2617 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x141a8c7b8 g_141a8c7b8 stored
 * destructor of class_141a8c7b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a8c7b8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c7b8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_32, f0xb0_64, f0xb8_64 */

// 0x1402e25c0 class_141a8c7b8__dtor (120 bytes)
// likely: that there is no result (heuristic)
void class_141a8c7b8__dtor(struct class_141a8c7b8 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141a8c7b8;
    class_141a8c7b8__vf22(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->vt = (void *)&g_141a8c6a0;
    if (this->f0xa8_32 != 0) {
        sub_140324820(this->f0x90_64) /* likely */;
        this->f0x90_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    return;
}
