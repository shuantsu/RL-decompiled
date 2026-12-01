/* class_141ede1f0::vf84 @ 0x140f2b4a0
 * name: class_141ede1f0::vf84 (vtable); C name class_141ede1f0__vf84
 * 177 bytes, 8 blocks, 35 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141ede1f0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf84(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xb8_64, f0xc0_32, f0xe8_32 */

struct s_140f2b4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1944];
    uint64_t f0x798_64; /* struct s_140f2b4a0_33 * */
    uint8_t _pad_0x7a0[156];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b4a0_32) == 2112, "");

struct s_140f2b4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b4a0_33) == 429, "");

struct s_140f2b4a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[27];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b4a0_34) == 668, "");

// 0x140f2b4a0 class_141ede1f0__vf84 (177 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf84(struct class_141ede1f0 *this)
{
    struct s_140f2b4a0_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v7;
    struct s_140f2b4a0_34 *v5;
    void *v6;

    v1 = (struct s_140f2b4a0_32 *)this->f0x40_64;
    if ((*(uint8_t *)(v1->f0x798_64 + 428) & 0x10) != 0) {
        *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)v1 + 2076);
        *(uint128_u *)((void *)this + 216) = *(uint128_u *)((void *)v1 + 2092);
        this->f0xe8_32 = v1->f0x83c_32;
    }
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + this->f0xb8_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = (void *)(v4 + 24);
            *(uint32_u *)v6 = *(uint32_u *)v6 ^ (((v5->f0x278_32 >> 4) ^ *(uint32_u *)v6) & 1);
            *(uint32_u *)(v4 + 28) = v5->f0x298_32;
            *(uint8_t *)(v4 + 32) = v5->f0x27c_8;
        }
        v7 = v3 + 1;
        v2 = v2 + 40;
        v3 = v7;
    } while (v3 < (int32_t)this->f0xc0_32);
    return;
}
