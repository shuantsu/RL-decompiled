/* class_141f1a328::class_141f1a328 @ 0x140fcde60
 * name: class_141f1a328::class_141f1a328 (vtable); C name class_141f1a328__ctor
 * 118 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcdec8 sub_140fa1890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a328 g_141f1a328 stored
 *   0x14238fe7c g_14238fe7c read 2
 * constructor candidate of class_141f1a328 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1a328__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a328; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8, f0x28_32, f0x2c_64, f0x30_16, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32 */

// 0x140fcde60 class_141f1a328__ctor (118 bytes)
// likely: the result (heuristic)
struct class_141f1a328 *class_141f1a328__ctor(struct class_141f1a328 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    this->f0x10_64 = a3;
    this->f0x18_64 = a4;
    this->vt = (void *)&g_141f1a328;
    this->f0x28_8 = 0;
    this->f0x28_32 = this->f0x28_32 & 0xff;
    this->f0x8_64 = 0;
    this->f0x2c_64 = 43;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0xffffffff;
    this->f0x44_32 = 0x3f800000;
    this->f0x48_32 = 0xffffffff;
    this->f0x4c_32 = 1;
    this->f0x30_16 = *(uint16_u *)&g_14238fe7c;
    this->f0x28_32 = a2;
    sub_140fa1890((void *)this + 32);
    return this;
}
