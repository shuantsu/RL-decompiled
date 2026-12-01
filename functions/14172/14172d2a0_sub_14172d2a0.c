/* sub_14172d2a0 @ 0x14172d2a0
 * 460 bytes, 27 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb130, unwind sub_1419fb13c
 * calls:
 *   0x14172d32d (indirect)
 *   0x14172d33a (indirect)
 *   0x14172d3f1 MemoryWriteBuffer::MemoryWriteBuffer
 *   0x14172d405 (indirect)
 *   0x14172d418 MemoryReadBuffer::MemoryReadBuffer
 *   0x14172d429 (indirect)
 *   0x14172d43d NxStream::NxStream
 *   0x14172d447 NxStream::NxStream (3)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: MeshExt::TriangleMesh (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14172d2a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__TriangleMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0xb8_64 */

// 0x14172d2a0 sub_14172d2a0 (460 bytes)
// likely: the result (heuristic)
int8_t sub_14172d2a0(struct MeshExt__TriangleMesh *this, void *a2)
{
    uint32_t v1, v5, v7, v8, v11;
    void *v2, *v3, *v12;
    uint64_t v4, v9, v10, v13;
    uint8_t v6, v14;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 255;
    local_4c = 0;
    local_40 = 0x3a83126f;
    local_48 = 0;
    local_78 = this->f0x10_64;
    local_88 = this->f0x20_32;
    local_80 = 12;
    local_70 = this->f0x18_64;
    v1 = this->f0x24_32 / 3;
    local_84 = v1;
    local_7c = 12;
    v2 = (void *)this->f0x8_64;
    VCALL(v2, 31)(v2, v1) /* likely */;
    v3 = (void *)this->f0x8_64;
    v4 = VCALL(v3, 31)(v3) /* likely */;
    v5 = local_68;
    if ((int32_t)v4 < 1) {
        v6 = v5;
    } else {
        v7 = v5 | 4;
        local_68 = v7;
        v6 = v7;
    }
    v8 = local_88;
    if (v8 < 3) {
        return 0;
    }
    v9 = local_70;
    if (v9 == 0) {
        v4 = v8 % 3;
        if (v8 != v8 / 3 * 3) {
            return 0;
        }
    }
    if (local_58 != 0 && local_60 < 2) {
        return 0;
    }
    if (v8 < 0x10000 || (v6 & 2) == 0) {
        if (local_78 != 0) {
            if (local_80 > 11) {
                if (v9 == 0) {
                    v10 = 0;
                } else if ((v6 & 2) == 0) {
                    if (local_7c > 11) {
                        v10 = 0;
                    } else {
                        v10 = 5;
                    }
                } else if (local_7c > 5) {
                    v10 = 0;
                } else {
                    v10 = 4;
                }
            } else {
                v10 = 3;
            }
        } else {
            v10 = 2;
        }
    } else {
        v10 = 1;
    }
    v11 = v10 << 2;
    if (v11 != 0) {
        v4 = v11;
        return 0;
    }
    MemoryWriteBuffer__ctor((struct MemoryWriteBuffer *)local_28);
    if ((uint8_t)VCALL(a2, 5)(a2, &local_88, local_28, v8) /* likely */ != 0) {
        MemoryReadBuffer__ctor((struct MemoryReadBuffer *)local_38, local_18);
        v12 = (void *)this->f0x8_64;
        v13 = VCALL(v12, 8)(v12, local_38) /* likely */;
        this->f0x28_64 = v13;
        this->f0xb8_64 = v13;
        NxStream__ctor((struct NxStream *)local_38);
        v14 = 1;
    } else {
        v14 = 0;
    }
    NxStream__ctor_3((struct NxStream *)local_28);
    return v14;
}
