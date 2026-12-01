/* class_142070868::vf118 @ 0x14173f670
 * name: class_142070868::vf118 (vtable); C name class_142070868__vf118
 * 181 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f6d4 (indirect)
 *   0x14173f6e6 sub_14135f720
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 118, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 118 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf118(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h */

struct s_14173f670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f670_32) == 107, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14173f670 class_142070868__vf118 (181 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf118(struct class_142070868 *this, void *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v8;
    struct s_14173f670_32 *v6, *v7;
    struct s_14135f720_0 *v9;

    v1 = (void *)this + 232;
    v2 = 4;
    do {
        v3 = v1 + 8;
        if (*(uint64_u *)v3 == 0) goto continue_b9;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)v1);
            if (v6 == NULL) goto continue_b8;
            v7 = v6->f0x6a_8 >> 7 != 0 ? v6 : NULL;
            if (v7 != a2) goto continue_b8;
            VCALL(v7, 76)(v7, v6) /* likely */;
            v8 = *(uint64_u *)v1 + v4;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_14135f720(v9);
            }
            *(uint64_u *)v8 = 0;
        continue_b8:
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < *(uint64_u *)v3);
    continue_b9:
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
