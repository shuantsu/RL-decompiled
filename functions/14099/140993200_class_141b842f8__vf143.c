/* class_141b842f8::vf143 @ 0x140993200
 * name: class_141b842f8::vf143 (vtable); C name class_141b842f8__vf143
 * 134 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099321c (indirect)
 *   0x140993246 sub_1402d7bd0
 *   0x140993267 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 143, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 143 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 143 of 0x141b84838 vtable_141b84838 [code]
 *   slot 143 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 143 of 0x141b86320 vtable_141b86320 [code]
 *   slot 143 of 0x141b86860 vtable_141b86860 [code]
 *   slot 143 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 143 of 0x141b98540 vtable_141b98540 [code]
 *   slot 143 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 143 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 143 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 143 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 143 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 143 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 143 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 143 of 0x141bace08 vtable_141bace08 [code]
 *   slot 143 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf143(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140993200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993200_1) == 16, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x140993200 class_141b842f8__vf143 (134 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf143(struct class_141b842f8 *this, struct s_140993200_1 *a2)
{
    uint64_t v1, v5, v6;
    int32_t v2, v3, v4;

    v1 = this->vt->vf141(this, 0) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xc_32;
    v3 = a2->f0x8_32;
    v4 = v3 + 1;
    a2->f0x8_32 = v4;
    if (v4 > v2) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v3 << 3)) = v1;
    return;
}
