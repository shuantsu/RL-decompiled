/* class_141c9b858::vf78 @ 0x14078f4b0
 * name: class_141c9b858::vf78 (vtable); C name class_141c9b858__vf78
 * 173 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078f50a sub_1407fc930
 *   0x14078f549 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9b858 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c9b858 vtable_141c9b858 [code]
 * interface:
 *   signature: i32@rax class_141c9b858__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0x88_64, f0x90_64, f0xd0_8 */

struct s_14078f4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f4b0_32) == 16, "");

// 0x14078f4b0 class_141c9b858__vf78 (173 bytes)
// likely: the result (heuristic)
int32_t class_141c9b858__vf78(struct class_141c9b858 *this)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    struct s_14078f4b0_32 *v3;

    if ((this->f0xd0_8 & 1) != 0) {
        return 0;
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x70_64);
            if (v3 != NULL) {
                sub_1407fc930(v3->f0x8_64, v3, this);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    this->f0x78_32 = 0;
    if (this->f0x7c_32 != 0) {
        this->f0x7c_32 = 0;
        v5 = this->f0x70_64;
        if (v5 != 0) {
            this->f0x70_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    return 1;
}
