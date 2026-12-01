/* virtual bool AK::WriteBytesMem::Reserve(int) @ 0x140fa5a10
 * name: ?Reserve@WriteBytesMem@AK@@UEAA_NH@Z (symbol); C name AK__WriteBytesMem__Reserve
 * 96 bytes, 5 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa5a45 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f173a8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: i8@rax AK__WriteBytesMem__Reserve(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x1c_32 */

// 0x140fa5a10 AK__WriteBytesMem__Reserve (96 bytes)
// likely: the result (heuristic)
int8_t AK__WriteBytesMem__Reserve(struct class_141f173a8 *this, uint64_t a2)
{
    int32_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = this->f0x8_32;
    if (v1 < (int32_t)a2) {
        v2 = a2 + 1023;
        v3 = this->f0x10_64;
        v4 = (v2 + ((uint32_t)(v2 >> 31) & 0x3ff)) & 0xfffffc00;
        this->f0x8_32 = v4;
        v5 = AK__MemoryMgr__Realloc(this->f0x1c_32, v3, (int64_t)v4) /* likely */;
        if (v5 == 0) {
            this->f0x8_32 = v1;
            return 0;
        }
        this->f0x10_64 = v5;
    }
    return 1;
}
