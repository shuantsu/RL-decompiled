/* class_1420a59d8::class_1420a59d8 @ 0x141969050
 * name: class_1420a59d8::class_1420a59d8 (vtable); C name class_1420a59d8__ctor
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141969059 class_1420a59d8::class_1420a59d8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a59d8 g_1420a59d8 stored
 * constructor candidate of class_1420a59d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a59d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59d8; /* likely: a class, its layout is in types.h */

// 0x141969050 class_1420a59d8__ctor (33 bytes)
// likely: the result (heuristic)
struct class_1420a59d8 *class_1420a59d8__ctor(struct class_1420a59d8 *this, void *a2)
{
    class_1420a59d8__ctor_3(this, a2);
    this->vt = (void *)&g_1420a59d8;
    return this;
}
