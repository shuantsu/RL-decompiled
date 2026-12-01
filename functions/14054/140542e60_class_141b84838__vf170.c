/* class_141b84838::vf170 @ 0x140542e60
 * name: class_141b84838::vf170 (vtable); C name class_141b84838__vf170
 * 261 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140542ec8 sub_1402d7bd0
 *   0x140542ee9 sub_140324c10
 *   0x140542f01 memset (import)
 *   0x140542f1d (indirect)
 *   0x140542f33 (indirect)
 *   0x140542f42 sub_140984590
 *   0x140542f4a sub_1405d54c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b84838 (slot 170, introduced; also inherited by 17 classes)
 * vtable slots:
 *   slot 170 of 0x141b84838 vtable_141b84838 [code]
 *   slot 170 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 170 of 0x141b86860 vtable_141b86860 [code]
 *   slot 170 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 170 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 170 of 0x141bace08 vtable_141bace08 [code]
 *   slot 170 of 0x141c01358 vtable_141c01358 [code]
 *   slot 170 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 170 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 170 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 170 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 170 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 170 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 170 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 170 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 170 of 0x141ee9f10 vtable_141ee9f10 [code]
 * interface:
 *   signature: void class_141b84838__vf170(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf139 at 0x140421c53, through class_141b84838::vf170
 */
struct class_141b84838; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x26c_32 */

struct s_140984590_0; /* likely: accessed elsewhere (types.h) */

// 0x140542e60 class_141b84838__vf170 (261 bytes)
// likely: that there is no result (heuristic)
void class_141b84838__vf170(struct class_141b84838 *this, int32_t a2, void *a3)
{
    int32_t v1, v3, v4, v5;
    uint64_t v2, v6, v7, v8;
    struct s_140984590_0 *v9;

    if (a2 < 0) {
        return;
    }
    v1 = this->f0x268_32;
    v2 = a2;
    if (v1 <= a2) {
        v3 = a2 - v1 + 1;
        v4 = this->f0x26c_32;
        v5 = v3 + v1;
        this->f0x268_32 = v5;
        if (v5 > v4) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
            this->f0x26c_32 = v6;
            v7 = this->f0x260_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                this->f0x260_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        memset(this->f0x260_64 + ((int64_t)v1 << 3), 0, (int64_t)v3 << 3) /* likely */;
    } else if (*(uint64_u *)(this->f0x260_64 + (v2 << 3)) == (uint64_t)a3) {
        return;
    }
    *(ptr_u *)(this->f0x260_64 + (v2 << 3)) = a3;
    if (a3 != NULL) {
        v8 = VCALL(a3, 98)(a3) /* likely */;
        v9 = (struct s_140984590_0 *)this->vt->vf128(this) /* likely */;
        if (v8 != 0 && v9 != NULL) {
            sub_140984590(v9);
        }
    }
    sub_1405d54c0(this);
    return;
}
