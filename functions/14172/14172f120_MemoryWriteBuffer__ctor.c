/* MemoryWriteBuffer::MemoryWriteBuffer @ 0x14172f120
 * name: MemoryWriteBuffer::MemoryWriteBuffer (vtable); C name MemoryWriteBuffer__ctor
 * 24 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206f088 vtable_MemoryWriteBuffer stored
 * constructor candidate of MemoryWriteBuffer [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax MemoryWriteBuffer__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MemoryWriteBuffer; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14172f120 MemoryWriteBuffer__ctor (24 bytes)
// likely: the result (heuristic)
struct MemoryWriteBuffer *MemoryWriteBuffer__ctor(struct MemoryWriteBuffer *this)
{
    this->vt = (void *)&vtable_MemoryWriteBuffer;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    return this;
}
