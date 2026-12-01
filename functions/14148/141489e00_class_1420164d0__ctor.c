/* class_1420164d0::class_1420164d0 @ 0x141489e00
 * name: class_1420164d0::class_1420164d0 (vtable); C name class_1420164d0__ctor
 * 295 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141489ef6 sub_14148af40
 *   0x141489f12 sub_14148af40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1420164d0 g_1420164d0 stored
 * constructor candidate of class_1420164d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420164d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420164d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x278_64, … (31 in all) */

// 0x141489e00 class_1420164d0__ctor (295 bytes)
// likely: the result (heuristic)
struct class_1420164d0 *class_1420164d0__ctor(struct class_1420164d0 *this, uint64_t a2)
{
    this->vt = (void *)&g_1420164d0;
    this->f0x8_64 = a2;
    this->f0x10_64 = 8192;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x240_64 = (uint64_t)&this->f0x8_64;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = (uint64_t)&this->f0x8_64;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = (uint64_t)&this->f0x8_64;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2a4_32 = 0;
    this->f0x2a8_32 = 0x7fffffff;
    this->f0x2ac_32 = 0x7fffffff;
    this->f0x2b0_32 = 0x80000001;
    this->f0x2b4_32 = 0x80000001;
    this->f0x298_32 = 0x7fffffff;
    this->f0x29c_64 = 0x7fffffff;
    sub_14148af40(this, 0, 1.0f) /* likely */;
    this->f0x34_32 = 0x3f800000;
    sub_14148af40(this, 1, 1.0f) /* likely */;
    this->f0x38_32 = 0x3f800000;
    return this;
}
