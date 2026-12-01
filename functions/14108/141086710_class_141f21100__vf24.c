/* class_141f21100::vf24 @ 0x141086710
 * name: class_141f21100::vf24 (vtable); C name class_141f21100__vf24
 * 57 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * class: class_141f21100 (slot 24, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 24 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 24 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x7e_8 */

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x141086710 class_141f21100__vf24 (57 bytes)
// likely: the result (heuristic)
uint64_t class_141f21100__vf24(struct class_141f21100 *this, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    struct class_141f23b68 *v2;

    v1 = this->f0x7e_8;
    if ((v1 & 0x28) != 0) {
        this->f0x60_64 = this->f0x60_64 + (a2 - a3);
    }
    if ((v1 & 0x20) == 0) {
        return 1;
    }
    v2 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    return v2->vt->vf10__purecall(v2, this->f0x58_64, a2, a3) /* likely */;
}
