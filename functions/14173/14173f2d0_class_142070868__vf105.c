/* class_142070868::vf105 @ 0x14173f2d0
 * name: class_142070868::vf105 (vtable); C name class_142070868__vf105
 * 319 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f381 (indirect)
 *   0x14173f3aa (indirect)
 *   0x14173f3bd sub_1413d1a30
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 105 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf105(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142070868::vf58 at 0x14173f8f1, through class_142070868::vf105 (vf105_DumpTempAllocsToFile)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb8_32 */

struct s_14173f2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f2d0_32) == 24, "");

struct s_14173f2d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[77];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f2d0_33) == 188, "");

// 0x14173f2d0 class_142070868__vf105 (319 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf105(struct class_142070868 *this)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5, v9;
    struct s_14173f2d0_33 *v6, *v7;
    uint32_t v8, v10;

    v1 = (uint8_t)(this->f0xb8_32 >> 3) & 1;
    if (*(uint64_u *)(this->f0x20_64 + 16) == 0) {
        return;
    }
    v2 = (void *)this + 240;
    v3 = 4;
    do {
        if (*(uint64_u *)v2 == 0) goto continue_b19;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)(v2 - 8));
            if (v6 == NULL) goto continue_b18;
            v7 = v6->f0x6a_8 >> 7 != 0 ? v6 : NULL;
            if (v7 == NULL) goto continue_b18;
            if (((uint8_t)(this->f0xb8_32 >> 3) & 1) != 0 || v1 != 0) {
                v7->f0xb8_32 = v7->f0xb8_32 | 8;
            } else {
                v7->f0xb8_32 = v7->f0xb8_32 & 0xfffffff7;
            }
            VCALL(v7, 105)(v7) /* likely */;
            v8 = v7->f0xb8_32;
            if (((uint8_t)(v8 >> 21) & 1) == 0 || ((uint8_t)(v8 >> 22) & 1) != 0) {
                v9 = 0;
            } else {
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            }
            v10 = (uint32_t)VCALL(v7, 104)(v7, v9) /* likely */;
            if (v10 == -1) {
                v7->f0xb8_32 = v7->f0xb8_32 | 0x400000;
            } else if (v10 == 1) {
                sub_1413d1a30(v7);
            }
        continue_b18:
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < *(uint64_u *)v2);
    continue_b19:
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
