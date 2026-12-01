/* class_141d66400::class_141d66400 @ 0x140b9cb20
 * name: class_141d66400::class_141d66400 (vtable); C name class_141d66400__ctor
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9cb29 class_141d66210::class_141d66210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d66400 g_141d66400 stored
 * constructor candidate of class_141d66400 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d66400__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66400; /* likely: a class, its layout is in types.h; fields used here: f0xd0_8 */

struct s_140b9ccf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140b9cb20 class_141d66400__ctor (40 bytes)
// likely: the result (heuristic)
struct class_141d66400 *class_141d66400__ctor(struct class_141d66400 *this, struct s_140b9ccf0_1 *a2, uint8_t a3)
{
    class_141d66210__ctor((struct class_141d66210 *)this, a2, a3);
    this->f0xd0_8 = this->f0xd0_8 | 8;
    this->vt = (void *)&g_141d66400;
    return this;
}
