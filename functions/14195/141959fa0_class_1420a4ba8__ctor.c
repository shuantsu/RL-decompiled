/* class_1420a4ba8::class_1420a4ba8 @ 0x141959fa0
 * name: class_1420a4ba8::class_1420a4ba8 (vtable); C name class_1420a4ba8__ctor
 * 133 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01cc0
 * calls:
 *   0x14195a016 sub_141959f40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a4ba8 g_1420a4ba8 stored
 * constructor candidate of class_1420a4ba8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a4ba8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4ba8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_32, f0x74_32, f0x78_32 */

// 0x141959fa0 class_1420a4ba8__ctor (133 bytes)
// likely: the result (heuristic)
struct class_1420a4ba8 *class_1420a4ba8__ctor(struct class_1420a4ba8 *this, uint64_t a2, uint32_t a3)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a4ba8;
    this->f0x8_64 = a2;
    this->f0x10_32 = a3;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0x3e4ccccd;
    this->f0x40_32 = 0x3dcccccd;
    this->f0x48_64 = (uint64_t)&this->f0x48_64;
    this->f0x50_64 = (uint64_t)&this->f0x48_64;
    this->f0x58_64 = (uint64_t)this;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0x3f800000;
    this->f0x74_32 = 0x3f800000;
    this->f0x78_32 = 8;
    sub_141959f40((void *)this + 128);
    return this;
}
