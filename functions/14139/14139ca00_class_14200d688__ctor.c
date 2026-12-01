/* class_14200d688::class_14200d688 @ 0x14139ca00
 * name: class_14200d688::class_14200d688 (vtable); C name class_14200d688__ctor
 * 84 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ca3a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d678 g_14200d678 stored
 *   0x14200d688 g_14200d688 stored
 * constructor candidate of class_14200d688 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d688__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

// 0x14139ca00 class_14200d688__ctor (84 bytes)
// likely: the result (heuristic)
struct class_14200d688 *class_14200d688__ctor(struct class_14200d688 *this, void *a2, uint64_t a3)
{
    this->f0x18_64 = a3;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d678;
    this->f0x10_64 = VCALL(a2, 10)(a2, a3, 0) /* likely */;
    this->vt = (void *)&g_14200d688;
    return this;
}
