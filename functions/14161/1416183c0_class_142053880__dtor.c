/* class_142053880::~class_142053880 @ 0x1416183c0
 * name: class_142053880::~class_142053880 (vtable); C name class_142053880__dtor
 * 112 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161841e class_142051fa8::~class_142051fa8
 * tail calls:
 *   class_142011168::~class_142011168
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x142052750 g_142052750 stored
 *   0x142053880 g_142053880 stored
 *   0x142053c80 g_142053c80 stored
 *   0x142053d80 g_142053d80 stored
 *   0x142053e30 g_142053e30 stored
 * destructor of class_142053880 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142053880__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053880; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x6d_8, f0x148_64, f0x158_64 */

// 0x1416183c0 class_142053880__dtor (112 bytes)
// likely: that there is no result (heuristic)
void class_142053880__dtor(struct class_142053880 *this)
{
    void *v1;

    this->vt = (void *)&g_142053880;
    this->f0x18_64 = (uint64_t)&g_142053c80;
    v1 = (void *)this + 272;
    this->f0x6d_8 = 0;
    this->f0x148_64 = (uint64_t)&g_142053d80;
    this->f0x158_64 = (uint64_t)&g_142053e30;
    *(ptr_u *)v1 = (void *)&g_142052750;
    this->f0x158_64 = (uint64_t)&g_14201a568;
    this->f0x148_64 = (uint64_t)&g_14201a568;
    class_142051fa8__dtor((struct class_142051fa8 *)v1);
    class_142011168__dtor((struct class_142011168 *)this); return;
}
