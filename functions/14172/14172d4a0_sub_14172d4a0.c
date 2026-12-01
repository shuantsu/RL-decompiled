/* sub_14172d4a0 @ 0x14172d4a0
 * 289 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d546 MemoryWriteBuffer::MemoryWriteBuffer
 *   0x14172d55f (indirect)
 *   0x14172d577 MemoryReadBuffer::MemoryReadBuffer
 *   0x14172d589 (indirect)
 *   0x14172d59a NxStream::NxStream
 *   0x14172d5a8 NxStream::NxStream (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MeshExt::ClothMesh (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14172d4a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_64 */

// 0x14172d4a0 sub_14172d4a0 (289 bytes)
// likely: the result (heuristic)
int8_t sub_14172d4a0(struct MeshExt__ClothMesh *this, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t v5, v6;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_60 = 4;
    local_58 = 0;
    local_48 = 0;
    local_44 = 0;
    v1 = this->f0x10_64;
    local_78 = v1;
    local_88 = this->f0x20_32;
    local_80 = 12;
    local_70 = this->f0x18_64;
    local_84 = this->f0x24_32 / 3;
    local_7c = 12;
    local_50 = this->f0x30_64;
    local_5c = 4;
    local_68 = 256;
    v2 = v1 == 0 ? (uint32_t)2 : 0;
    v3 = v2 * 5;
    if (v3 == 0) {
        MemoryWriteBuffer__ctor((struct MemoryWriteBuffer *)local_28);
        if ((uint8_t)VCALL(a2, 7)(a2, &local_88, local_28, v2) /* likely */ != 0) {
            MemoryReadBuffer__ctor((struct MemoryReadBuffer *)local_38, local_18);
            v4 = (void *)this->f0x8_64;
            this->f0x28_64 = VCALL(v4, 21)(v4, local_38) /* likely */;
            NxStream__ctor((struct NxStream *)local_38);
            v5 = 1;
        } else {
            v5 = 0;
        }
        NxStream__ctor_3((struct NxStream *)local_28);
        v6 = v5;
    } else {
        v6 = 0;
    }
    return v6;
}
