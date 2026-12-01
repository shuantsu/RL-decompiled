/* class_141c45fe0::vf91 @ 0x14061c7e0
 * name: class_141c45fe0::vf91 (vtable); C name class_141c45fe0__vf91
 * 162 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061c810 sub_1402d7bd0
 *   0x14061c832 sub_140324c10
 *   0x14061c85e memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c45fe0 (slot 91, introduced; also inherited by 18 classes)
 * vtable slots:
 *   slot 91 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 91 of 0x141c46308 vtable_141c46308 [code]
 *   slot 91 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 91 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 91 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 91 of 0x141c46ec8 vtable_141c46ec8 [code]
 *   slot 91 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 91 of 0x141c47798 vtable_141c47798 [code]
 *   slot 91 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 91 of 0x141c48068 vtable_141c48068 [code]
 *   slot 91 of 0x141c48358 vtable_141c48358 [code]
 *   slot 91 of 0x141c48648 vtable_141c48648 [code]
 *   slot 91 of 0x141c48938 vtable_141c48938 [code]
 *   slot 91 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 91 of 0x141c49208 vtable_141c49208 [code]
 *   slot 91 of 0x141c494f8 vtable_141c494f8 [code]
 * interface:
 *   signature: void class_141c45fe0__vf91(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c45fe0::vf90 at 0x14060fbc6, through class_141c45fe0::vf91
 */
struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32 */

// 0x14061c7e0 class_141c45fe0__vf91 (162 bytes)
// likely: that there is no result (heuristic)
void class_141c45fe0__vf91(struct class_141c45fe0 *this, int32_t a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    v1 = this->f0x70_32;
    v2 = this->f0x74_32;
    v3 = v1 + 1;
    this->f0x70_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        this->f0x74_32 = v4;
        v5 = this->f0x68_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x68_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    v6 = this->f0x68_64;
    v7 = (int64_t)a2 << 3;
    memmove(v6 + ((int64_t)(a2 + 1) << 3), v7 + v6, (int64_t)(int32_t)(v1 - a2) << 3, v6) /* likely */;
    *(uint64_u *)(v7 + this->f0x68_64) = 0;
    return;
}
