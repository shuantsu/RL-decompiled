/* class_142006ec0::class_142006ec0 @ 0x140142fd0
 * name: class_142006ec0::class_142006ec0 (vtable); C name class_142006ec0__ctor
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140142fd8 class_142006020::class_142006020
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006ec0 g_142006ec0 stored
 * constructor candidate of class_142006ec0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142006ec0__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006ec0; /* likely: a class, its layout is in types.h */

// 0x140142fd0 class_142006ec0__ctor (32 bytes)
// likely: the result (heuristic)
struct class_142006ec0 *class_142006ec0__ctor(struct class_142006ec0 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    class_142006020__ctor((struct class_142006020 *)this, a2, a3, a4);
    this->vt = (void *)&g_142006ec0;
    return this;
}
