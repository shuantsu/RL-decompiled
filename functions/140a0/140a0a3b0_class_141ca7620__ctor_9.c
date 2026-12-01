/* class_141ca7620::class_141ca7620 (9) @ 0x140a0a3b0
 * name: class_141ca7620::class_141ca7620 (9) (vtable); C name class_141ca7620__ctor_9
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0a3ce sub_1403a8120
 *   0x140a0a3e1 sub_1403a8120
 *   0x140a0a3ea sub_1402d35a0
 *   0x140a0a3f2 class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d22460 g_141d22460 stored
 *   0x141d226f8 g_141d226f8 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor_9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140a0a3b0 class_141ca7620__ctor_9 (78 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor_9(struct class_141ca7620 *this)
{
    this->vt = (void *)&g_141d22460;
    this->f0x70_64 = (uint64_t)&g_141d226f8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
