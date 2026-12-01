/* virtual AK::WriteBytesBuffer::~WriteBytesBuffer(void) @ 0x140fa5700
 * name: ??1WriteBytesBuffer@AK@@UEAA@XZ (symbol); C name AK__WriteBytesBuffer__dtor
 * 11 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f173e8 g_141f173e8 addr|stored
 * constructor candidate of class_141f173e8 [likely: installs]
 * interface:
 *   signature: void AK__WriteBytesBuffer__dtor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173e8; /* likely: a class, its layout is in types.h */

// 0x140fa5700 AK__WriteBytesBuffer__dtor (11 bytes)
// likely: that there is no result (heuristic)
void AK__WriteBytesBuffer__dtor(struct class_141f173e8 *this)
{
    this->vt = (void *)&g_141f173e8;
    return;
}
