/* class_1420102a0::class_1420102a0 @ 0x1413c0d50
 * name: class_1420102a0::class_1420102a0 (vtable); C name class_1420102a0__ctor
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0d86 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420102a0 g_1420102a0 stored
 * constructor candidate of class_1420102a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420102a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420102a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1413c0d50 class_1420102a0__ctor (93 bytes)
// likely: the result (heuristic)
struct class_1420102a0 *class_1420102a0__ctor(struct class_1420102a0 *this, void *a2)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420102a0;
    this->f0x8_32 = 1;
    if (a2 == NULL) {
        this->f0x10_64 = (uint64_t)a2;
        return this;
    }
    VCALL(a2, 1)(a2) /* likely */;
    this->f0x10_64 = (uint64_t)a2;
    return this;
}
