/* virtual bool AK::WriteBytesBuffer::WriteBytes(void const*, int, int&) @ 0x140fa5ac0
 * name: ?WriteBytes@WriteBytesBuffer@AK@@UEAA_NPEBXHAEAH@Z (symbol); C name AK__WriteBytesBuffer__WriteBytes
 * 91 bytes, 4 blocks, 27 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa5af4 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f173e8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f173e8 vtable_141f173e8 [code]
 * interface:
 *   signature: i8@rax AK__WriteBytesBuffer__WriteBytes(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x140fa5ac0 AK__WriteBytesBuffer__WriteBytes (91 bytes)
// likely: the result (heuristic)
int8_t AK__WriteBytesBuffer__WriteBytes(struct class_141f173e8 *this, uint64_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v2;
    uint8_t v3;

    v1 = this->f0x14_32;
    v2 = v1 + a3;
    if ((int32_t)this->f0x10_32 < v2) {
        v3 = 0;
    } else {
        memcpy(v1 + this->f0x8_64, a2, a3) /* likely */;
        this->f0x14_32 = v2;
        *(uint32_u *)a4 = a3;
        v3 = 1;
    }
    return v3;
}
