/* class_142073888::class_142073888 @ 0x141775c20
 * name: class_142073888::class_142073888 (vtable); C name class_142073888__ctor
 * 164 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775c9c ordinal_115 (import)
 *   0x141775cb6 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142073888 g_142073888 stored
 *   0x1420738c0 g_1420738c0 stored
 * constructor candidate of class_142073888 [likely: installs]
 * interface:
 *   signature: i64@rax class_142073888__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_64, f0x18_64, f0x20_32, f0x24_8, f0x28_32, f0x2c_8, f0x30_64, f0x38_8, f0x40_8, f0x50_64, f0x58_64, f0x64_32, f0x8068_64, f0x8070_8 */

// 0x141775c20 class_142073888__ctor (164 bytes)
// likely: the result (heuristic)
struct class_142073888 *class_142073888__ctor(struct class_142073888 *this)
{
    uint8_t local_1b8[416];

    this->f0x8_8 = 0;
    this->f0xc_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x2c_8 = 0;
    this->f0x24_8 = 1;
    this->f0x28_32 = 0xffffffff;
    this->f0x38_8 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 15;
    this->f0x40_8 = 0;
    this->vt = (void *)&g_142073888;
    this->f0x64_32 = 0;
    this->f0x30_64 = (uint64_t)&g_1420738c0;
    this->f0x8068_64 = 0xffffffffffffffff;
    sub_14135b002(514, local_1b8) /* likely */;
    this->f0x8070_8 = 0;
    return this;
}
