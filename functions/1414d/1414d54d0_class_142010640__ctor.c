/* class_142010640::class_142010640 @ 0x1414d54d0
 * name: class_142010640::class_142010640 (vtable); C name class_142010640__ctor
 * 94 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d5520 sub_141478060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010640 g_142010640 stored
 * constructor candidate of class_142010640 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010640__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010640; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_32, f0x38_8, f0x39_32, f0x3d_16, f0x3f_8 */

// 0x1414d54d0 class_142010640__ctor (94 bytes)
// likely: the result (heuristic)
struct class_142010640 *class_142010640__ctor(struct class_142010640 *this)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142010640;
    this->f0x20_32 = 1;
    this->f0x1c_32 = 0;
    this->f0x24_32 = 0x42c80000;
    this->f0x28_64 = 0x42c80000;
    this->f0x30_32 = 0;
    this->f0x34_32 = 0x3f800000;
    this->f0x39_32 = 0xff0000;
    this->f0x38_8 = 0;
    this->f0x3d_16 = 0;
    this->f0x3f_8 = 0;
    sub_141478060(this);
    return this;
}
