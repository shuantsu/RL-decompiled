/* class_141f20b38::vf18 @ 0x141080790
 * name: class_141f20b38::vf18 (vtable); C name class_141f20b38__vf18
 * 134 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410807d1 sub_141041ed0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20b38 (slot 18, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 18 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i8@rax class_141f20b38__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x100_64 */

// 0x141080790 class_141f20b38__vf18 (134 bytes)
// likely: the result (heuristic)
int8_t class_141f20b38__vf18(struct class_141f20b38 *this, uint64_t a2)
{
    uint64_t v1;

    v1 = this->f0x50_64;
    if (v1 == (uint64_t)this->f0x58_32 * 48 + v1) {
        return 0;
    }
    do {
        if (*(uint64_u *)(v1 + 16) != a2) goto continue_b4;
        if ((uint8_t)sub_141041ed0(v1 + 8, this->f0x100_64) == 0) {
            return 1;
        }
    continue_b4:
        v1 = v1 + 48;
    } while (v1 != (uint64_t)this->f0x58_32 * 48 + this->f0x50_64);
    return 0;
}
