/* virtual bool AK::WriteBytesMem::WriteBytes(void const*, int, int&) @ 0x140fa5b20
 * name: ?WriteBytes@WriteBytesMem@AK@@UEAA_NPEBXHAEAH@Z (symbol); C name AK__WriteBytesMem__WriteBytes
 * 168 bytes, 6 blocks, 52 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa5b7a void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fa5b95 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f173a8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: i8@rax AK__WriteBytesMem__WriteBytes(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32 */

// 0x140fa5b20 AK__WriteBytesMem__WriteBytes (168 bytes)
// likely: the result (heuristic)
int8_t AK__WriteBytesMem__WriteBytes(struct class_141f173a8 *this, uint64_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v2, v3, v4, v6;
    uint64_t v5, v7;

    v1 = this->f0x18_32;
    v2 = this->f0x8_32;
    v3 = v1 + a3;
    if (v2 < v3) {
        v4 = v3 + 1023;
        v5 = this->f0x10_64;
        v6 = (v4 + ((uint32_t)(v4 >> 31) & 0x3ff)) & 0xfffffc00;
        this->f0x8_32 = v6;
        v7 = AK__MemoryMgr__Realloc(this->f0x1c_32, v5, (int64_t)v6) /* likely */;
        if (v7 == 0) {
            this->f0x8_32 = v2;
            return 0;
        }
        this->f0x10_64 = v7;
    }
    memcpy(v1 + this->f0x10_64, a2, a3) /* likely */;
    this->f0x18_32 = v3;
    *(uint32_u *)a4 = a3;
    return 1;
}
