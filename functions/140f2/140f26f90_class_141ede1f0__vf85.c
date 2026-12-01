/* class_141ede1f0::vf85 @ 0x140f26f90
 * name: class_141ede1f0::vf85 (vtable); C name class_141ede1f0__vf85
 * 215 bytes, 11 blocks, 44 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141ede1f0 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf85(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xb8_64, f0xc0_32, f0xe8_32 */

struct s_140f26f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[1740];
    uint64_t f0x798_64; /* struct s_140f26f90_33 * */
    uint8_t _pad_0x7a0[156];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_32) == 2112, "");

struct s_140f26f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_33) == 429, "");

struct s_140f26f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_34) == 636, "");

struct s_140f26f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_35) == 633, "");

struct s_140f26f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_36) == 668, "");

struct s_140f26f90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26f90_37) == 637, "");

// 0x140f26f90 class_141ede1f0__vf85 (215 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf85(struct class_141ede1f0 *this)
{
    struct s_140f26f90_32 *v1;
    uint32_t v2, v8;
    uint128_t v3;
    uint64_t v4, v6;
    int32_t v5, v9;
    struct s_140f26f90_34 *v7;

    v1 = (struct s_140f26f90_32 *)this->f0x40_64;
    if ((*(uint8_t *)(v1->f0x798_64 + 428) & 0x10) != 0) {
        v2 = this->f0xe8_32;
        v3 = *(uint128_u *)((void *)this + 216);
        *(uint128_u *)((void *)v1 + 2076) = *(uint128_u *)((void *)this + 200);
        *(uint128_u *)((void *)v1 + 2092) = v3;
        v1->f0x83c_32 = v2;
    }
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = this->f0xb8_64 + v4;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b9;
        v8 = v7->f0x278_32;
        v7->f0x278_32 = (((*(uint32_u *)(v6 + 24) << 4) ^ v8) & 0x10) ^ v8;
        if (*(uint8_t *)(this->f0x40_64 + 203) > 1 || (*(uint8_t *)(*(uint64_u *)v6 + 632) & 4) == 0) {
            *(uint32_u *)(*(uint64_u *)v6 + 664) = *(uint32_u *)(v6 + 28);
        }
        *(uint8_t *)(*(uint64_u *)v6 + 636) = *(uint8_t *)(v6 + 32);
    continue_b9:
        v9 = v5 + 1;
        v4 = v4 + 40;
        v5 = v9;
    } while (v5 < (int32_t)this->f0xc0_32);
    return;
}
