/* class_141e70d08::class_141e70d08 @ 0x140e102d0
 * name: class_141e70d08::class_141e70d08 (vtable); C name class_141e70d08__ctor
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e102f1 sub_1403a8120
 *   0x140e102fe sub_14030ad50
 *   0x140e1030b sub_14030ad50
 *   0x140e10318 sub_14030ad50
 *   0x140e10325 sub_14030ad50
 *   0x140e10332 sub_14030ad50
 * tail calls:
 *   class_141c1fbb0::class_141c1fbb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e70d08 g_141e70d08 stored
 *   0x141e71540 g_141e71540 stored
 * constructor candidate of class_141e70d08 [likely: installs]
 * interface:
 *   signature: void class_141e70d08__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e70d08; /* likely: a class, its layout is in types.h */

// 0x140e102d0 class_141e70d08__ctor (117 bytes)
// likely: that there is no result (heuristic)
void class_141e70d08__ctor(struct class_141e70d08 *this)
{
    this->vt = (void *)&g_141e70d08;
    this->class_141c13cf8_base.vt = (void *)&g_141e71540;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2248);
    sub_14030ad50((void *)this + 2216);
    sub_14030ad50((void *)this + 2184);
    sub_14030ad50((void *)this + 2152);
    sub_14030ad50((void *)this + 2120);
    class_141c1fbb0__ctor((struct class_141c1fbb0 *)this); return;
}
