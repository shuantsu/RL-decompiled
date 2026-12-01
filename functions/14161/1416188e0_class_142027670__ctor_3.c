/* class_142027670::class_142027670 (3) @ 0x1416188e0
 * name: class_142027670::class_142027670 (3) (vtable); C name class_142027670__ctor_3
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416188fe sub_14162c3c0
 * tail calls:
 *   class_142051b18::class_142051b18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027670 g_142027670 stored
 * constructor candidate of class_142027670 [likely: installs]
 * interface:
 *   signature: void class_142027670__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1416188e0 class_142027670__ctor_3 (48 bytes)
// likely: that there is no result (heuristic)
void class_142027670__ctor_3(struct class_142027670 *this)
{
    this->vt = (void *)&g_142027670;
    sub_14162c3c0(this->f0x28_64 & 0xfffffffffffffffe, this);
    class_142051b18__ctor((struct class_142051b18 *)this); return;
}
