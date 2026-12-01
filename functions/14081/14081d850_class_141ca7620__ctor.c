/* class_141ca7620::class_141ca7620 @ 0x14081d850
 * name: class_141ca7620::class_141ca7620 (vtable); C name class_141ca7620__ctor
 * 116 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081d863 sub_1403a8120
 *   0x14081d870 sub_14030ad50
 *   0x14081d87d sub_14030ad50
 *   0x14081d88a sub_14030ad50
 *   0x14081d894 sub_14030ad50
 *   0x14081d8a7 sub_1403a8120
 *   0x14081d8b0 sub_1402d35a0
 *   0x14081d8b8 class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141ca7890 g_141ca7890 stored
 * constructor candidate of class_141ca7620 [likely: installs]
 * interface:
 *   signature: void class_141ca7620__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7620; /* likely: a class, its layout is in types.h */

// 0x14081d850 class_141ca7620__ctor (116 bytes)
// likely: that there is no result (heuristic)
void class_141ca7620__ctor(struct class_141ca7620 *this)
{
    this->vt = (void *)&g_141ca7890;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 208);
    sub_14030ad50((void *)this + 176);
    sub_14030ad50((void *)this + 144);
    sub_14030ad50((void *)this + 112);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
