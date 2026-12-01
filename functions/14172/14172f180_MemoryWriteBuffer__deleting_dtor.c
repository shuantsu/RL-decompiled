/* MemoryWriteBuffer::~MemoryWriteBuffer (deleting) @ 0x14172f180
 * name: MemoryWriteBuffer::~MemoryWriteBuffer (deleting) (vtable); C name MemoryWriteBuffer__deleting_dtor
 * 90 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f1a2 sub_14038f780
 *   0x14172f1c7 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e7c8 vtable_NxStream stored
 *   0x14206f088 vtable_MemoryWriteBuffer stored
 * class: MemoryWriteBuffer (slot 0 * destructor of MemoryWriteBuffer (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206f088 MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax MemoryWriteBuffer__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MemoryWriteBuffer; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14172f180 MemoryWriteBuffer__deleting_dtor (90 bytes)
// likely: the result (heuristic)
struct MemoryWriteBuffer *MemoryWriteBuffer__deleting_dtor(struct MemoryWriteBuffer *this, uint8_t a2)
{
    this->vt = (void *)&vtable_MemoryWriteBuffer;
    if (this->f0x10_64 != 0) {
        sub_14038f780();
        this->f0x10_64 = 0;
    }
    this->vt = (void *)&vtable_NxStream;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
