/* class_141ea5f08::class_141ea5f08 @ 0x140ea3430
 * name: class_141ea5f08::class_141ea5f08 (vtable); C name class_141ea5f08__ctor
 * 111 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3443 sub_1403a8120
 *   0x140ea3450 sub_14030ad50
 *   0x140ea345d sub_14030ad50
 *   0x140ea3470 sub_1403a8120
 *   0x140ea347d sub_14030ad50
 *   0x140ea348a sub_14030ad50
 *   0x140ea3493 class_141b7eaa0::class_141b7eaa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea5f08 g_141ea5f08 stored
 *   0x141ea65b8 g_141ea65b8 stored
 * constructor candidate of class_141ea5f08 [likely: installs]
 * interface:
 *   signature: void class_141ea5f08__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea5f08; /* likely: a class, its layout is in types.h */

// 0x140ea3430 class_141ea5f08__ctor (111 bytes)
// likely: that there is no result (heuristic)
void class_141ea5f08__ctor(struct class_141ea5f08 *this)
{
    this->vt = (void *)&g_141ea65b8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 808);
    sub_14030ad50((void *)this + 776);
    this->vt = (void *)&g_141ea5f08;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 728);
    sub_14030ad50((void *)this + 696);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
