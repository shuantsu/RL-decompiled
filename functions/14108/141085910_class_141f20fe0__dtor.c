/* class_141f20fe0::~class_141f20fe0 @ 0x141085910
 * name: class_141f20fe0::~class_141f20fe0 (vtable); C name class_141f20fe0__dtor
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085927 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b320 g_141f1b320 addr|stored
 *   0x141f20fe0 g_141f20fe0 stored
 * destructor of class_141f20fe0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f20fe0__dtor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h */

// 0x141085910 class_141f20fe0__dtor (44 bytes)
// likely: that there is no result (heuristic)
void class_141f20fe0__dtor(struct class_141f20fe0 *this)
{
    this->vt = (void *)&g_141f20fe0;
    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt = (void *)&g_141f1b320;
    return;
}
