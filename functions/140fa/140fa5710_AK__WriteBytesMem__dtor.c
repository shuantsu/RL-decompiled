/* virtual AK::WriteBytesMem::~WriteBytesMem(void) @ 0x140fa5710
 * name: ??1WriteBytesMem@AK@@UEAA@XZ (symbol); C name AK__WriteBytesMem__dtor
 * 28 bytes, 3 blocks, 8 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f173a8 g_141f173a8 addr|stored
 * constructor candidate of class_141f173a8 [likely: installs]
 * interface:
 *   signature: i64@rax AK__WriteBytesMem__dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_32 */

// 0x140fa5710 AK__WriteBytesMem__dtor (28 bytes)
// likely: the result (heuristic)
uint64_t AK__WriteBytesMem__dtor(struct class_141f173a8 *this)
{
    uint64_t v1;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_141f173a8;
    if (v1 == 0) {
        return (uint64_t)&g_141f173a8;
    }
    return AK__MemoryMgr__Free(this->f0x1c_32) /* likely */;
}
