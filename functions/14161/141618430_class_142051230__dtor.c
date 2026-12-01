/* class_142051230::~class_142051230 @ 0x141618430
 * name: class_142051230::~class_142051230 (vtable); C name class_142051230__dtor
 * 48 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_142052988::~class_142052988
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142051230 g_142051230 stored
 *   0x142051320 g_142051320 stored
 *   0x1420513d0 g_1420513d0 stored
 *   0x142051488 g_142051488 stored
 * destructor of class_142051230 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142051230__dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051230; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x50_64 */

// 0x141618430 class_142051230__dtor (48 bytes)
// likely: that there is no result (heuristic)
void class_142051230__dtor(struct class_142051230 *this)
{
    this->vt = (void *)&g_142051230;
    this->f0x38_64 = (uint64_t)&g_142051320;
    this->f0x48_64 = (uint64_t)&g_1420513d0;
    this->f0x50_64 = (uint64_t)&g_142051488;
    class_142052988__dtor((struct class_142052988 *)this); return;
}
