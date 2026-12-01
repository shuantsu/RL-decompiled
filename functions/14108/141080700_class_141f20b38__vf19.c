/* class_141f20b38::vf19 @ 0x141080700
 * name: class_141f20b38::vf19 (vtable); C name class_141f20b38__vf19
 * 135 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108074b sub_141041ed0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20b38 (slot 19, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 19 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i8@rax class_141f20b38__vf19(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x100_64 */

// 0x141080700 class_141f20b38__vf19 (135 bytes)
// likely: the result (heuristic)
int8_t class_141f20b38__vf19(struct class_141f20b38 *this, uint64_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (void *)this->f0x50_64;
    v2 = this->f0x58_32;
    v3 = v2 * 48 + (uint64_t)v1;
    for (;;) {
        if ((uint64_t)v1 == v3) {
            v4 = 0;
            break;
        }
        if (*(uint64_u *)(v1 + 24) != a2) goto continue_b4;
        if (a3 != 0) {
            v2 = sub_141041ed0(v1 + 8, this->f0x100_64);
            if ((uint8_t)v2 != 0) goto continue_b4;
        }
        return 1;
    continue_b4:
        v2 = this->f0x58_32;
        v1 = v1 + 48;
        v3 = v2 * 48 + this->f0x50_64;
    }
    return v4;
}
