/* class_142007660::class_142007660 @ 0x140155960
 * name: class_142007660::class_142007660 (vtable); C name class_142007660__ctor
 * 43 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015596a sub_1400857c0
 *   0x14015597d sub_1401557b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007660 g_142007660 stored
 * constructor candidate of class_142007660 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142007660__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007660; /* likely: a class, its layout is in types.h */

// 0x140155960 class_142007660__ctor (43 bytes)
// likely: the result (heuristic)
struct class_142007660 *class_142007660__ctor(struct class_142007660 *this)
{
    sub_1400857c0(this, 1);
    this->vt = (void *)&g_142007660;
    sub_1401557b0((void *)this + 8);
    return this;
}
