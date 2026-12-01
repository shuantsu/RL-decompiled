/* class_14200d9a8::class_14200d9a8 @ 0x141410310
 * name: class_14200d9a8::class_14200d9a8 (vtable); C name class_14200d9a8__ctor
 * 158 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141038b sub_1414148d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d918 g_14200d918 stored
 *   0x14200d9a8 g_14200d9a8 stored
 * constructor candidate of class_14200d9a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d9a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_8, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

// 0x141410310 class_14200d9a8__ctor (158 bytes)
// likely: the result (heuristic)
struct class_14200d9a8 *class_14200d9a8__ctor(struct class_14200d9a8 *this, struct class_14200d9a8 *a2)
{
    uint32_t v1;
    void *v2;

    this->f0x8_64 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200d918;
    this->f0x8_32 = 1;
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_8 = a2->f0x18_8;
    this->vt = (void *)&g_14200d9a8;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v1 = a2->f0x28_32;
    v2 = (void *)a2->f0x20_64;
    sub_1414148d0(this, v1, v2, a2->f0x2c_32, v2 + ((uint64_t)v1 << 4));
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    return this;
}
