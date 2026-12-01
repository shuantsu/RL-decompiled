/* class_1420a0bf0::class_1420a0bf0 @ 0x1418eb8d0
 * name: class_1420a0bf0::class_1420a0bf0 (vtable); C name class_1420a0bf0__ctor
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eb8d9 class_1420a2fe8::class_1420a2fe8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0bf0 g_1420a0bf0 stored
 * constructor candidate of class_1420a0bf0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a0bf0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418eb8d0 class_1420a0bf0__ctor (41 bytes)
// likely: the result (heuristic)
struct class_1420a0bf0 *class_1420a0bf0__ctor(struct class_1420a0bf0 *this)
{
    class_1420a2fe8__ctor((struct class_1420a2fe8 *)this);
    this->f0x30_64 = 0;
    this->vt = (void *)&g_1420a0bf0;
    return this;
}
