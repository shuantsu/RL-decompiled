/* class_141c95e20::vf104 @ 0x140770d00
 * name: class_141c95e20::vf104 (vtable); C name class_141c95e20__vf104
 * 181 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140770d5a sub_1402d7bd0
 *   0x140770d7b sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140770d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770d00_1) == 16, "");

struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32 */

struct s_140770d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770d00_32) == 16, "");

// 0x140770d00 class_141c95e20__vf104 (181 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf104(struct class_141c95e20 *this, struct s_140770d00_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    int32_t v2, v4, v5, v6, v9;

    if ((int32_t)this->f0x280_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + this->f0x278_64) + 8;
        if (*(uint64_u *)v3 == 0) goto continue_b8;
        v4 = a2->f0x8_32;
        v5 = a2->f0xc_32;
        v6 = v4 + 1;
        a2->f0x8_32 = v6;
        if (v6 > v5) {
            v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
            a2->f0xc_32 = v7;
            v8 = a2->f0x0_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v4 << 3)) = *(uint64_u *)v3;
    continue_b8:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
    } while (v2 < (int32_t)this->f0x280_32);
    return;
}
