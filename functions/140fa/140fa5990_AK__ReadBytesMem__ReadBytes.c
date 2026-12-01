/* virtual bool AK::ReadBytesMem::ReadBytes(void*, int, int&) @ 0x140fa5990
 * name: ?ReadBytes@ReadBytesMem@AK@@UEAA_NPEAXHAEAH@Z (symbol); C name AK__ReadBytesMem__ReadBytes
 * 123 bytes, 3 blocks, 37 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa59e5 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17398 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f17398 vtable_141f17398 [code]
 * interface:
 *   signature: i8@rax AK__ReadBytesMem__ReadBytes(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17398; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

// 0x140fa5990 AK__ReadBytesMem__ReadBytes (123 bytes)
// likely: the result (heuristic)
int8_t AK__ReadBytesMem__ReadBytes(struct class_141f17398 *this, uint64_t a2, int32_t a3, void *a4)
{
    uint64_t v1;
    int32_t v2, v3, v4;

    v1 = this->f0x10_64;
    if (v1 != 0) {
        v2 = this->f0x18_32;
        v3 = this->f0x8_32 - v2;
        v4 = a3 < v3 ? a3 : v3;
        memcpy(a2, v1 + v2, (int64_t)v4) /* likely */;
        this->f0x18_32 = this->f0x18_32 + a3;
        *(uint32_u *)a4 = v4;
        return v4 == a3;
    }
    return 0;
}
