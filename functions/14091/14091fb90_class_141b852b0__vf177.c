/* class_141b852b0::vf177 @ 0x14091fb90
 * name: class_141b852b0::vf177 (vtable); C name class_141b852b0__vf177
 * 84 bytes, 3 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 * class: class_141b852b0 (slot 177, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 177 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 177 of 0x141b86860 vtable_141b86860 [code]
 *   slot 177 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 177 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 177 of 0x141bace08 vtable_141bace08 [code]
 *   slot 177 of 0x141c01358 vtable_141c01358 [code]
 *   slot 177 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 177 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 177 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 177 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 177 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 177 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 177 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 177 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf177(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf179 at 0x14091deb9, through class_141b852b0::vf177
 * virtual caller (likely): class_141b852b0::vf97 at 0x14091e27b, through class_141b852b0::vf177
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_14091fb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091fb90_32) == 104, "");

struct s_14091fb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091fb90_33) == 236, "");

// 0x14091fb90 class_141b852b0__vf177 (84 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf177(struct class_141b852b0 *this, void *a2, void *a3)
{
    struct s_14091fb90_32 *v1;

    v1 = (struct s_14091fb90_32 *)this->f0x288_64;
    if (v1 == NULL) {
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v1;
        *(uint32_u *)a2 = (uint32_t)(uint64_t)v1;
        return;
    }
    *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)v1->f0x60_64 + 232) << 2;
    *(uint32_u *)a2 = (*(uint32_u *)&g_1422c3e34 != 0 ? (uint32_t)8 : 4) * *(uint32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96) + 232);
    return;
}
