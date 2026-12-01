/* class_141e67ef8::class_141e67ef8 @ 0x140e113e0
 * name: class_141e67ef8::class_141e67ef8 (vtable); C name class_141e67ef8__ctor
 * 125 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11409 sub_1403a8120
 *   0x140e11416 sub_14030ad50
 *   0x140e11423 sub_14030ad50
 *   0x140e11430 sub_14030ad50
 *   0x140e1143d sub_14030ad50
 *   0x140e1144a sub_14030ad50
 * tail calls:
 *   class_141ca6f10::class_141ca6f10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7618 g_141ca7618 stored
 *   0x141e67ef8 g_141e67ef8 stored
 *   0x141e681b0 g_141e681b0 stored
 * constructor candidate of class_141e67ef8 [likely: installs]
 * interface:
 *   signature: void class_141e67ef8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67ef8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140e113e0 class_141e67ef8__ctor (125 bytes)
// likely: that there is no result (heuristic)
void class_141e67ef8__ctor(struct class_141e67ef8 *this)
{
    this->vt = (void *)&g_141e67ef8;
    this->f0x60_64 = (uint64_t)&g_141e681b0;
    this->f0x68_64 = (uint64_t)&g_141ca7618;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 816);
    sub_14030ad50((void *)this + 784);
    sub_14030ad50((void *)this + 752);
    sub_14030ad50((void *)this + 720);
    sub_14030ad50((void *)this + 688);
    class_141ca6f10__ctor((struct class_141ca6f10 *)this); return;
}
