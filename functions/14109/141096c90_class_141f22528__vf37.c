/* class_141f22528::vf37 @ 0x141096c90
 * name: class_141f22528::vf37 (vtable); C name class_141f22528__vf37
 * 194 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096c9c (indirect)
 *   0x141096cd8 (indirect)
 *   0x141096d16 (indirect)
 *   0x141096d39 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 37, overrides sub_140ff1dc0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 37 of 0x141f22528 vtable_141f22528 [code]
 *   slot 37 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 37 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: i64@rax class_141f22528__vf37(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x141096c90 class_141f22528__vf37 (194 bytes)
// likely: the result (heuristic)
uint64_t class_141f22528__vf37(struct class_141f22528 *this)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4, *v6, *v7;

    v1 = this->vt->vf84(this) /* likely */;
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = this->f0xe8_64;
    if (v2 == v2 + ((uint64_t)this->f0xf0_32 << 3)) {
        v3 = v1;
    } else {
        for (;;) {
            v4 = *(ptr_u *)v2;
            v5 = (uint32_t)VCALL(v4, 37)(v4) /* likely */;
            if (v5 != 1) break;
            v2 = v2 + 8;
            if (v2 == this->f0xe8_64 + ((uint64_t)this->f0xf0_32 << 3)) {
                v3 = v5;
                return v3;
            }
        }
        v6 = (void *)this->f0xe8_64;
        if ((uint64_t)v6 != v2) {
            do {
                v7 = *(ptr_u *)v6;
                VCALL(v7, 38)(v7) /* likely */;
                v6 = v6 + 8;
            } while ((uint64_t)v6 != v2);
            v3 = v5;
            this->vt->vf85(this) /* likely */;
            return v3;
        }
        v3 = v5;
    }
    if (v3 != 1) {
        this->vt->vf85(this) /* likely */;
    }
    return v3;
}
