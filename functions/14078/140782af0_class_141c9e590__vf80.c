/* class_141c9e590::vf80 @ 0x140782af0
 * name: class_141c9e590::vf80 (vtable); C name class_141c9e590__vf80
 * 136 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782b34 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e590 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9e590 vtable_141c9e590 [code]
 * interface:
 *   signature: i32@rax class_141c9e590__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e590; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x90_64 */

// 0x140782af0 class_141c9e590__vf80 (136 bytes)
// likely: the result (heuristic)
int32_t class_141c9e590__vf80(struct class_141c9e590 *this, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x80_64);
            if ((uint32_t)VCALL(v3, 78)(v3) /* likely */ == 0) {
                return 0;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x88_32);
    }
    this->f0x90_64 = a2;
    *(uint64_u *)a4 = a2;
    return 1;
}
