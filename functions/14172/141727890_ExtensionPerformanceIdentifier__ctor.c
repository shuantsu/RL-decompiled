/* ExtensionPerformanceIdentifier::ExtensionPerformanceIdentifier @ 0x141727890
 * name: ExtensionPerformanceIdentifier::ExtensionPerformanceIdentifier (vtable); C name ExtensionPerformanceIdentifier__ctor
 * 77 bytes, 1 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206e450 vtable_ErrorStream stored
 *   0x14206e530 vtable_PerformanceTestContent stored
 *   0x14206e548 vtable_ExtensionPerformanceIdentifier stored
 * constructor candidate of ExtensionPerformanceIdentifier [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax ExtensionPerformanceIdentifier__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionPerformanceIdentifier; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32 */

// 0x141727890 ExtensionPerformanceIdentifier__ctor (77 bytes)
// likely: the result (heuristic)
struct ExtensionPerformanceIdentifier *ExtensionPerformanceIdentifier__ctor(struct ExtensionPerformanceIdentifier *this)
{
    this->vt = (void *)&vtable_ExtensionPerformanceIdentifier;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = (uint64_t)&vtable_PerformanceTestContent;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = (uint64_t)&vtable_ErrorStream;
    this->f0x60_32 = 0;
    return this;
}
