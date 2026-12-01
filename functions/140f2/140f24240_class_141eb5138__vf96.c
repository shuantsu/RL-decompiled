/* class_141eb5138::vf96 @ 0x140f24240
 * name: class_141eb5138::vf96 (vtable); C name class_141eb5138__vf96
 * 360 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f242a9 sub_140efca70
 *   0x140f2436d (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141eb5138 (slot 96, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 96 of 0x141eb5138 vtable_141eb5138 [code]
 * interface:
 *   signature: void class_141eb5138__vf96(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb4b28::vf84 at 0x140f5ba8d, through class_141eb4b28::vf96 (vf96_DumpTempAllocsToFile)
 */
struct class_141eb5138; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x198_64, f0x1a0_32 */

struct s_140f24240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24240_32) == 528, "");

// 0x140f24240 class_141eb5138__vf96 (360 bytes)
// likely: that there is no result (heuristic)
void class_141eb5138__vf96(struct class_141eb5138 *this)
{
    void *v1, *v3, *v12;
    float v2, v4, v5, v6, v7, v8, v10;
    uint128_t v9;
    struct s_140f24240_32 *v11;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[28];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;

    v1 = (void *)this->f0x198_64;
    v2 = this->f0x184_f32;
    v3 = v1 + (int64_t)(int32_t)this->f0x1a0_32 * 40;
    if (v1 == v3) {
        return;
    }
    do {
        sub_140efca70(*(uint64_u *)v1, local_78);
        v4 = as_f32(local_58);
        v5 = as_f32(local_5c);
        v6 = as_f32(local_54);
        v7 = v4 * v4 + v5 * v5 + v6 * v6;
        if (!(v7 > v2 * v2)) goto continue_b9;
        if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
            if (!(1e-8f > v7)) {
                v8 = 1.0f / f32_sqrt(v7);
                v5 = v8 * v5;
                v9 = insert128(0x3f800000, as_u32(v8 * v4), 0, 32);
                v6 = v8 * v6;
            } else {
                v5 = 0.0f;
                v9 = 0;
                v6 = 0.0f;
            }
        } else {
            v9 = (uint128_t)as_u32(v4);
        }
        v10 = this->f0x184_f32;
        v11 = *(ptr_u *)v1;
        local_88 = as_u32(v10 * v5);
        local_84 = as_u32(v10 * as_f32((uint32_t)v9));
        local_80 = as_u32(v10 * v6);
        v12 = (void *)v11->f0x208_64;
        VCALL(v12, 115)(v12, &local_88, 0, v9) /* likely */;
    continue_b9:
        v1 = v1 + 40;
    } while (v1 != v3);
    return;
}
