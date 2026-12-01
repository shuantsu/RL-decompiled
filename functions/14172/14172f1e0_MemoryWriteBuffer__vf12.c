/* MemoryWriteBuffer::vf12 @ 0x14172f1e0
 * name: MemoryWriteBuffer::vf12 (vtable); C name MemoryWriteBuffer__vf12
 * 137 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f212 sub_14038f5c0
 *   0x14172f22a memcpy (import)
 *   0x14172f233 sub_14038f780
 *   0x14172f24e memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MemoryWriteBuffer (slot 12, overrides _purecall)
 * vtable slots:
 *   slot 12 of 0x14206f088 MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax MemoryWriteBuffer__vf12(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MemoryWriteBuffer; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64 */

// 0x14172f1e0 MemoryWriteBuffer__vf12 (137 bytes)
// likely: the result (heuristic)
struct MemoryWriteBuffer *MemoryWriteBuffer__vf12(struct MemoryWriteBuffer *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = this->f0x8_32 + a3;
    if (v1 > this->f0xc_32) {
        v2 = v1 + 4096;
        this->f0xc_32 = v2;
        v3 = sub_14038f5c0(v2) /* likely */;
        v4 = this->f0x10_64;
        if (v4 != 0) {
            memcpy(v3, v4, this->f0x8_32) /* likely */;
            sub_14038f780();
        }
        this->f0x10_64 = v3;
    }
    memcpy(this->f0x8_32 + this->f0x10_64, a2, a3) /* likely */;
    this->f0x8_32 = this->f0x8_32 + a3;
    return this;
}
