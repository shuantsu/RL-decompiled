/* class_141d5e630::vf104 @ 0x140b7ccd0
 * name: class_141d5e630::vf104 (vtable); C name class_141d5e630__vf104
 * 282 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7cd66 sub_1402d7bd0
 *   0x140b7cd87 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5e630 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140b7ccd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ccd0_1) == 16, "");

struct s_140b7ccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ccd0_32) == 660, "");

struct s_140b7ccd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ccd0_33) == 108, "");

struct s_140b7ccd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ccd0_34) == 192, "");

// 0x140b7ccd0 class_141d5e630__vf104 (282 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf104(struct class_141d5e630 *this, struct s_140b7ccd0_1 *a2)
{
    struct s_140b7ccd0_32 *v1;
    uint64_t v2, v5, v11, v12;
    int32_t v3, v6, v8, v9, v10, v13, v14;
    struct s_140b7ccd0_33 *v4;
    struct s_140b7ccd0_34 *v7;

    v1 = (struct s_140b7ccd0_32 *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x290_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1->f0x288_64 + v2 + 16);
        if (v4 == NULL) goto continue_b13;
        if ((int32_t)v4->f0x68_32 < 1) goto continue_b13;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4->f0x60_64 + v5 + 80);
            if (v7 == NULL) goto continue_b12;
            v8 = a2->f0x8_32;
            v9 = a2->f0xc_32;
            v10 = v8 + 1;
            a2->f0x8_32 = v10;
            if (v10 > v9) {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
                a2->f0xc_32 = v11;
                v12 = a2->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v7->f0xb8_64;
        continue_b12:
            v13 = v6 + 1;
            v5 = v5 + 88;
            v6 = v13;
        } while (v6 < (int32_t)v4->f0x68_32);
    continue_b13:
        v14 = v3 + 1;
        v2 = v2 + 56;
        v3 = v14;
    } while (v3 < (int32_t)v1->f0x290_32);
    return;
}
