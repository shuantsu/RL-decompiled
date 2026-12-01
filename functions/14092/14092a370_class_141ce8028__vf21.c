/* class_141ce8028::vf21 @ 0x14092a370
 * name: class_141ce8028::vf21 (vtable); C name class_141ce8028__vf21
 * 212 bytes, 7 blocks, 48 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * class: class_141ce8028 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void class_141ce8028__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092a370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[132];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[148];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a370_1) == 332, "");

struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_14092a370_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a370_3) == 12, "");

struct s_14092a370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a370_32) == 20, "");

// 0x14092a370 class_141ce8028__vf21 (212 bytes)
// likely: that there is no result (heuristic)
void class_141ce8028__vf21(struct class_141ce8028 *this, struct s_14092a370_1 *a2, void *a3, struct s_14092a370_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    int32_t v3;
    struct s_14092a370_32 *v4;
    uint64_t v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_u *)a3 = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)(a3 + 32) = *(uint128_u *)((void *)a2 + 288);
    *(uint128_u *)(a3 + 48) = *(uint128_u *)((void *)a2 + 304);
    a4->f0x0_64 = a2->f0x1c_64;
    a4->f0x8_32 = a2->f0x24_32;
    *(uint32_u *)v2 = a2->f0xac_32;
    *(uint32_u *)(v2 + 4) = a2->f0xb0_32;
    v3 = a2->f0x148_32;
    if (v3 != -1) {
        v4 = (struct s_14092a370_32 *)this->f0x98_64;
        if (v4 != NULL) {
            if (v3 < 0 || v3 >= (int32_t)v4->f0x10_32) {
                *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
                *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
                return;
            }
            v5 = ((int64_t)v3 << 5) + v4->f0x8_64;
            *(uint128_u *)v1 = *(uint128_u *)v5;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)(v5 + 16);
            return;
        }
    }
    *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
    return;
}
