/* class_1420a2fe8::class_1420a2fe8 (2) @ 0x141935800
 * name: class_1420a2fe8::class_1420a2fe8 (2) (vtable); C name class_1420a2fe8__ctor_2
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141935817 sub_1417efcb0
 * tail calls:
 *   sub_1418e96d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2fe8 g_1420a2fe8 stored
 * constructor candidate of class_1420a2fe8 [likely: installs]
 * interface:
 *   signature: void class_1420a2fe8__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2fe8; /* likely: a class, its layout is in types.h */

// 0x141935800 class_1420a2fe8__ctor_2 (42 bytes)
// likely: that there is no result (heuristic)
void class_1420a2fe8__ctor_2(struct class_1420a2fe8 *this)
{
    this->vt = (void *)&g_1420a2fe8;
    sub_1417efcb0((void *)this + 40);
    sub_1418e96d0((void *)this + 8); return;
}
