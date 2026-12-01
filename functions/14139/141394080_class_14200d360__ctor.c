/* class_14200d360::class_14200d360 @ 0x141394080
 * name: class_14200d360::class_14200d360 (vtable); C name class_14200d360__ctor
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413940ac sub_1413942a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d360 g_14200d360 stored
 * constructor candidate of class_14200d360 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d360__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d360; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x141394080 class_14200d360__ctor (58 bytes)
// likely: the result; parameter a4 (heuristic)
struct class_14200d360 *class_14200d360__ctor(struct class_14200d360 *this, struct s_141373e20_1 *a2, uint32_t a3, uint64_t a4)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14200d360;
    sub_1413942a0(this, a2, a3);
    return this;
}
