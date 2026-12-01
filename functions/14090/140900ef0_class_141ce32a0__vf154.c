/* class_141ce32a0::vf154 @ 0x140900ef0
 * name: class_141ce32a0::vf154 (vtable); C name class_141ce32a0__vf154
 * 286 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900f8c sub_1402d7bd0
 *   0x140900fac sub_140324c10
 * tail calls:
 *   sub_1403e43f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce0530 u"SkeletalMeshActorMAT has no AnimTree Instance."
 * class: class_141ce32a0 (slot 154, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 154 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 154 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce32a0__vf154(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2d0_64, f0x2d8_32 */

struct s_140900ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900ef0_1) == 16, "");

struct s_140900ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900ef0_32) == 672, "");

struct s_140900ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[112];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900ef0_33) == 316, "");

struct s_140900ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900ef0_34) == 200, "");

// 0x140900ef0 class_141ce32a0__vf154 (286 bytes)
// likely: that there is no result (heuristic)
void class_141ce32a0__vf154(struct class_141ce32a0 *this, struct s_140900ef0_1 *a2)
{
    uint64_t v1, v8, v9, v10;
    int32_t v2, v4, v5, v6, v7, v11;
    struct s_140900ef0_33 *v3;

    if (*(uint64_u *)(this->f0x270_64 + 664) == 0) {
        sub_1403e43f0(0, u"SkeletalMeshActorMAT has no AnimTree Instance.") /* likely */; return;
    }
    if ((int32_t)this->f0x2d8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x2d0_64);
        if (v3->f0xc0_64 == 0) goto continue_b11;
        v4 = v3->f0x138_32 - 1;
        if (v4 < 1) goto continue_b11;
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = v5 + 1;
        a2->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 12);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
            }
        }
        v10 = (int64_t)v5 * 12;
        *(uint64_u *)(v10 + a2->f0x0_64) = *(uint64_u *)(*(uint64_u *)(v1 + this->f0x2d0_64) + 192);
        *(uint32_u *)(v10 + a2->f0x0_64 + 8) = v4;
    continue_b11:
        v11 = v2 + 1;
        v1 = v1 + 8;
        v2 = v11;
    } while (v2 < (int32_t)this->f0x2d8_32);
    return;
}
