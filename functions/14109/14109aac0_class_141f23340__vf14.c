/* class_141f23340::vf14 @ 0x14109aac0
 * name: class_141f23340::vf14 (vtable); C name class_141f23340__vf14
 * 255 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ab32 sub_140fbc1b0
 *   0x14109ab5c sub_140fbc1b0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23340 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f23340__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32 */

struct s_14109aac0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109aac0_2) == 16, "");

struct s_14109aac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109aac0_1) == 16, "");

struct s_14109aac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109aac0_32) == 16, "");

// 0x14109aac0 class_141f23340__vf14 (255 bytes)
// likely: that there is no result (heuristic)
void class_141f23340__vf14(struct class_141f23340 *this, struct s_14109aac0_1 *a2, struct s_14109aac0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v7;
    struct s_14109aac0_32 *v3;
    uint32_t v4, v5, v8;
    void *v6, *v9;

    v1 = a5;
    v2 = this->f0xe0_64;
    if (v2 == ((uint64_t)this->f0xe8_32 << 4) + v2) {
        return;
    }
    do {
        v3 = *(ptr_u *)(v2 + 8);
        if (((uint8_t)v3->f0xc_32 & 0x7c) != 4) goto continue_b14;
        if (v1 == 0) {
            v4 = a3->f0x8_32;
            if (v4 >= a3->f0xc_32) {
                if ((uint8_t)sub_140fbc1b0(a3) == 0 || v4 >= a3->f0xc_32) goto continue_b14;
            }
            v5 = a3->f0x8_32;
            a3->f0x8_32 = v5 + 1;
            v6 = (void *)a3->f0x0_64;
            v7 = v5;
        } else {
            v8 = a2->f0x8_32;
            if (v8 < a2->f0xc_32) {
                v7 = v8;
            } else {
                if ((uint8_t)sub_140fbc1b0(a2) == 0) goto continue_b14;
                if (v8 >= a2->f0xc_32) goto continue_b14;
                v7 = a2->f0x8_32;
            }
            a2->f0x8_32 = v7 + 1;
            v6 = (void *)a2->f0x0_64;
        }
        v9 = v6 + (v7 << 3);
        if (v9 != NULL) {
            *(ptr_u *)v9 = v3;
        }
    continue_b14:
        v2 = v2 + 16;
    } while (v2 != ((uint64_t)this->f0xe8_32 << 4) + this->f0xe0_64);
    return;
}
