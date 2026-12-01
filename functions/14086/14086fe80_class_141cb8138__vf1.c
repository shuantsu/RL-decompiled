/* class_141cb8138::vf1 @ 0x14086fe80
 * name: class_141cb8138::vf1 (vtable); C name class_141cb8138__vf1
 * 263 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086feb0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14086fecb sub_140324960
 *   0x14086fef3 sub_1402d7bd0
 *   0x14086ff1b sub_140324c10
 *   0x14086ff63 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb8138 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb8138 vtable_141cb8138 [code]
 * interface:
 *   signature: i32@rax class_141cb8138__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8138; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_32 */

struct s_14086fe80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086fe80_32) == 172, "");

struct s_14086fe80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086fe80_33) == 40, "");

// 0x14086fe80 class_141cb8138__vf1 (263 bytes)
// likely: the result (heuristic)
int32_t class_141cb8138__vf1(struct class_141cb8138 *this)
{
    uint32_t v1;
    struct s_14086fe80_32 *v2;
    uint64_t v3, v7, v8, v9;
    int32_t v4, v5, v6;
    struct s_14086fe80_33 *v10;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x38_32;
    v2 = *(ptr_u *)this->f0x8_64;
    v3 = sub_140324960(40, 8) /* likely */;
    v4 = v2->f0xa0_32;
    v5 = v2->f0xa4_32;
    v6 = v4 + 1;
    v2->f0xa0_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        v2->f0xa4_32 = v7;
        v8 = v2->f0x98_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v2->f0x98_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    v9 = (int64_t)v4 << 3;
    *(uint64_u *)(v2->f0x98_64 + v9) = v3;
    v10 = *(ptr_u *)(v2->f0x98_64 + v9);
    if (v10 != NULL) {
        *(uint128_u *)v10 = *(uint128_u *)((void *)this + 16);
        *(uint128_u *)((void *)v10 + 16) = *(uint128_u *)((void *)this + 32);
        v10->f0x20_64 = this->f0x30_64;
    }
    v2->f0xa8_32 = v1;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 64;
}
