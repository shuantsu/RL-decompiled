/* NxQuickLoadBuffers::MemoryWriteBuffer::vf12 @ 0x1417296d0
 * name: NxQuickLoadBuffers::MemoryWriteBuffer::vf12 (vtable); C name NxQuickLoadBuffers__MemoryWriteBuffer__vf12
 * 157 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729712 (indirect)
 *   0x141729728 memcpy (import)
 *   0x141729738 (indirect)
 *   0x141729752 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: NxQuickLoadBuffers::MemoryWriteBuffer (slot 12, overrides _purecall)
 * vtable slots:
 *   slot 12 of 0x14206e8e8 NxQuickLoadBuffers::MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax NxQuickLoadBuffers__MemoryWriteBuffer__vf12(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxQuickLoadBuffers__MemoryWriteBuffer; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64 */

// 0x1417296d0 NxQuickLoadBuffers__MemoryWriteBuffer__vf12 (157 bytes)
// likely: the result (heuristic)
struct NxQuickLoadBuffers__MemoryWriteBuffer *NxQuickLoadBuffers__MemoryWriteBuffer__vf12(struct NxQuickLoadBuffers__MemoryWriteBuffer *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = this->f0x10_32 + a3;
    if (v1 > this->f0x14_32) {
        v2 = v1 + 4096;
        this->f0x14_32 = v2;
        v3 = (void *)this->f0x8_64;
        v4 = VCALL(v3, 2)(v3, v2, 0) /* likely */;
        v5 = this->f0x18_64;
        if (v5 != 0) {
            memcpy(v4, v5, this->f0x10_32) /* likely */;
            v6 = (void *)this->f0x8_64;
            VCALL(v6, 5)(v6, this->f0x18_64) /* likely */;
        }
        this->f0x18_64 = v4;
    }
    memcpy(this->f0x10_32 + this->f0x18_64, a2, a3) /* likely */;
    this->f0x10_32 = this->f0x10_32 + a3;
    return this;
}
