/* class_141ca7620::class_141ca7620 (7) @ 0x1409c8c40
 * name: class_141ca7620::class_141ca7620 (7) (vtable); C name class_141ca7620__ctor_7
 * 107 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8c53 sub_1403a8120
 *   0x1409c8c5f sub_140300700
 *   0x1409c8c68 sub_1403ed520
 *   0x1409c8c7b sub_1403a8120
 *   0x1409c8c8e sub_1403a8120
 *   0x1409c8c97 sub_1402d35a0
 *   0x1409c8c9f class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0b870 g_141d0b870 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h */

// 0x1409c8c40 class_141ca7620__ctor_7 (107 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_7(struct class_141ca7620 *this)
{
    this->vt = (void *)&g_141d0b870;
    sub_1403a8120(this);
    sub_140300700((void *)this + 136);
    sub_1403ed520((void *)this + 120);
    this->vt = (void *)&g_141d09fa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
