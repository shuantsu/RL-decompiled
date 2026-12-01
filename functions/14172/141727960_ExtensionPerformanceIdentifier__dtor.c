/* ExtensionPerformanceIdentifier::~ExtensionPerformanceIdentifier @ 0x141727960
 * name: ExtensionPerformanceIdentifier::~ExtensionPerformanceIdentifier (vtable); C name ExtensionPerformanceIdentifier__dtor
 * 120 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727989 (indirect)
 *   0x1417279bd PerformanceTestContent::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e3f8 vtable_NxUserOutputStream stored
 *   0x14206e420 vtable_NxExtensionPerformanceIdentifier addr|stored
 *   0x14206e530 vtable_PerformanceTestContent stored
 *   0x14206e548 vtable_ExtensionPerformanceIdentifier stored
 * destructor of ExtensionPerformanceIdentifier [likely: installs, called-by-dtor]
 * interface:
 *   signature: void ExtensionPerformanceIdentifier__dtor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionPerformanceIdentifier; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x58_64 */

// 0x141727960 ExtensionPerformanceIdentifier__dtor (120 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void ExtensionPerformanceIdentifier__dtor(struct ExtensionPerformanceIdentifier *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    this->vt = (void *)&vtable_ExtensionPerformanceIdentifier;
    VCALL(&this->f0x18_64, 1)((void *)this + 24, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (this->f0x10_64 != 0) {
        this->f0x10_64 = 0;
    }
    if (this->f0x8_64 != 0) {
        this->f0x8_64 = 0;
    }
    this->f0x58_64 = (uint64_t)&vtable_NxUserOutputStream;
    this->f0x18_64 = (uint64_t)&vtable_PerformanceTestContent;
    PerformanceTestContent__vf1((struct PerformanceTestContent *)&this->f0x18_64);
    this->vt = (void *)&vtable_NxExtensionPerformanceIdentifier;
    return;
}
