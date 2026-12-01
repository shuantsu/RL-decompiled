/* class_141b852b0::vf104 @ 0x14091f9d0
 * name: class_141b852b0::vf104 (vtable); C name class_141b852b0__vf104
 * 270 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091fa40 (indirect)
 *   0x14091fa60 sub_1402d7bd0
 *   0x14091fa81 sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 104 of 0x141b86860 vtable_141b86860 [code]
 *   slot 104 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 104 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 104 of 0x141bace08 vtable_141bace08 [code]
 *   slot 104 of 0x141c01358 vtable_141c01358 [code]
 *   slot 104 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 104 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 104 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 104 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 104 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 104 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 104 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_14091f9d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f9d0_1) == 16, "");

struct s_14091f9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f9d0_32) == 108, "");

struct s_14091f9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f9d0_33) == 420, "");

struct s_14091f9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f9d0_34) == 420, "");

// 0x14091f9d0 class_141b852b0__vf104 (270 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf104(struct class_141b852b0 *this, struct s_14091f9d0_1 *a2)
{
    struct s_14091f9d0_32 *v1;
    uint64_t v2, v5, v9, v10;
    uint32_t v3, v4;
    int32_t v6, v7, v8, v11, v12;

    v1 = (struct s_14091f9d0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x68_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (*(int32_u *)(*(uint64_u *)(v1->f0x60_64 + v2) + 416) < 1) goto continue_b9;
        v4 = 0;
        do {
            v5 = this->vt->vf180(this, v4, v3) /* likely */;
            v6 = a2->f0x8_32;
            v7 = a2->f0xc_32;
            v8 = v6 + 1;
            a2->f0x8_32 = v8;
            if (v8 <= v7) goto continue_b8;
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        continue_b8:
            v11 = v4 + 1;
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = v5;
            v1 = (struct s_14091f9d0_32 *)this->f0x288_64;
            v4 = v11;
        } while ((int32_t)v4 < *(int32_u *)(*(uint64_u *)(v1->f0x60_64 + v2) + 416));
    continue_b9:
        v12 = v3 + 1;
        v2 = v2 + 8;
        v3 = v12;
    } while ((int32_t)v3 < (int32_t)v1->f0x68_32);
    return;
}
