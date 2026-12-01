/* class_14200e920::class_14200e920 @ 0x141410260
 * name: class_14200e920::class_14200e920 (vtable); C name class_14200e920__ctor
 * 163 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141410297 (indirect)
 *   0x1414102ab sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 * constructor candidate of class_14200e920 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e920__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x44_32 */

struct class_14200f1e8; /* likely: a class, its layout is in types.h */

// 0x141410260 class_14200e920__ctor (163 bytes)
// likely: the result (heuristic)
struct class_14200e920 *class_14200e920__ctor(struct class_14200e920 *this, struct class_14200e920 *a2)
{
    void *v1;
    struct class_14200f1e8 *v2;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200e920;
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    this->f0x10_64 = a2->f0x10_64;
    v2 = (struct class_14200f1e8 *)a2->f0x18_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->f0x18_64 = a2->f0x18_64;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_8 = a2->f0x40_8;
    this->f0x44_32 = a2->f0x44_32;
    return this;
}
