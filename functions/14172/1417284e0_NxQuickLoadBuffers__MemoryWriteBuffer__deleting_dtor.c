/* NxQuickLoadBuffers::MemoryWriteBuffer::~MemoryWriteBuffer (deleting) @ 0x1417284e0
 * name: NxQuickLoadBuffers::MemoryWriteBuffer::~MemoryWriteBuffer (deleting) (vtable); C name NxQuickLoadBuffers__MemoryWriteBuffer__deleting_dtor
 * 99 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728513 (indirect)
 *   0x14172852f sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e7c8 vtable_NxStream stored
 *   0x14206e8e8 vtable_NxQuickLoadBuffers__MemoryWriteBuffer stored
 * class: NxQuickLoadBuffers::MemoryWriteBuffer (slot 0 * destructor of NxQuickLoadBuffers::MemoryWriteBuffer (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206e8e8 NxQuickLoadBuffers::MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax NxQuickLoadBuffers__MemoryWriteBuffer__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxQuickLoadBuffers__MemoryWriteBuffer; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64 */

// 0x1417284e0 NxQuickLoadBuffers__MemoryWriteBuffer__deleting_dtor (99 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct NxQuickLoadBuffers__MemoryWriteBuffer *NxQuickLoadBuffers__MemoryWriteBuffer__deleting_dtor(struct NxQuickLoadBuffers__MemoryWriteBuffer *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&vtable_NxQuickLoadBuffers__MemoryWriteBuffer;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->vt = (void *)&vtable_NxStream;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
