/* sub_14172d170 @ 0x14172d170
 * 240 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb110, unwind sub_1419fb11c
 * calls:
 *   0x14172d1e3 MemoryWriteBuffer::MemoryWriteBuffer
 *   0x14172d1f9 (indirect)
 *   0x14172d20e MemoryReadBuffer::MemoryReadBuffer
 *   0x14172d220 (indirect)
 *   0x14172d238 NxStream::NxStream
 *   0x14172d243 NxStream::NxStream (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MeshExt::ConvexMesh (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14172d170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__ConvexMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0xb8_64 */

// 0x14172d170 sub_14172d170 (240 bytes)
// likely: the result (heuristic)
int8_t sub_14172d170(struct MeshExt__ConvexMesh *this, void *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4, v5;
    void *v6;
    uint8_t v8;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_68 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = this->f0x10_64;
    local_28 = v1;
    v2 = this->f0x20_32;
    local_38 = v2;
    local_30 = 12;
    v3 = this->f0x18_64;
    local_20 = v3;
    v4 = this->f0x24_32;
    v5 = v4 / 3;
    local_34 = v5;
    local_2c = 12;
    if (v2 < 3) {
        return 0;
    }
    if (v1 == 0 || v3 == 0 || v5 < 2) {
        return 0;
    }
    MemoryWriteBuffer__ctor((struct MemoryWriteBuffer *)local_50);
    if ((uint8_t)VCALL(a2, 6)(a2, &local_38, local_50, v1) /* likely */ != 0) {
        MemoryReadBuffer__ctor((struct MemoryReadBuffer *)local_60, local_40);
        v6 = (void *)this->f0x8_64;
        v7 = VCALL(v6, 18)(v6, local_60) /* likely */;
        this->f0x28_64 = v7;
        this->f0xb8_64 = v7;
        NxStream__ctor((struct NxStream *)local_60);
        v8 = 1;
    } else {
        v8 = 0;
    }
    NxStream__ctor_3((struct NxStream *)local_50);
    return v8;
}
