/* NxUserAllocator::NxUserAllocator @ 0x1409abe90
 * name: NxUserAllocator::NxUserAllocator (vtable); C name NxUserAllocator__ctor
 * 11 bytes, 1 blocks, 3 instructions; found by TailTarget (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206e738 vtable_NxUserAllocator addr|stored
 * constructor candidate of NxUserAllocator [likely: installs]
 * interface:
 *   signature: void NxUserAllocator__ctor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

// 0x1409abe90 NxUserAllocator__ctor (11 bytes)
// likely: that there is no result (heuristic)
void NxUserAllocator__ctor(struct NxUserAllocator *this)
{
    this->vt = (void *)&vtable_NxUserAllocator;
    return;
}
