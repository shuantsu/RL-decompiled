/* class_142084158::class_142084158 @ 0x14182e8c0
 * name: class_142084158::class_142084158 (vtable); C name class_142084158__ctor
 * 147 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feb1a, unwind sub_1419feb26, unwind sub_1419feb36
 * calls:
 *   0x14182e8f9 class_142076bf0::class_142076bf0
 *   0x14182e91b class_142083118::class_142083118
 *   0x14182e93a sub_14182d160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142083e20 g_142083e20 stored
 *   0x142084158 g_142084158 stored
 *   0x142084490 g_142084490 stored
 * constructor candidate of class_142084158 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142084158__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0xa8_64 */

// 0x14182e8c0 class_142084158__ctor (147 bytes)
// likely: the result (heuristic)
struct class_142084158 *class_142084158__ctor(struct class_142084158 *this, void *a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142083e20;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142084158;
    this->f0x10_64 = (uint64_t)&g_142084490;
    class_142083118__ctor((struct class_142083118 *)((uint64_t)this + 40), a2);
    this->f0xa8_64 = 0;
    this->f0x30_64 = (uint64_t)this;
    sub_14182d160(this, 1, 1);
    return this;
}
