/* class_141cdf598::vf110 @ 0x140993360
 * name: class_141cdf598::vf110 (vtable); C name class_141cdf598__vf110
 * 304 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x142500378 g_142500378 read 4
 * class: class_141cdf598 (slot 110, overrides sub_140419bd0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 110 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 110 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 110 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 110 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 110 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 110 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 110 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 110 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140993360_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993360_1) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2f0_64 */

struct s_140993360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993360_32) == 116, "");

struct s_140993360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993360_33) == 204, "");

struct s_140993360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993360_34) == 292, "");

// 0x140993360 class_141cdf598__vf110 (304 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf110(struct class_141cdf598 *this, struct s_140993360_1 *a2, void *a3)
{
    uint64_t v1;
    struct s_140993360_32 *v2;
    int32_t v3, v6, v8, v13;
    void *v4, *v12;
    int64_t v5, v14;
    struct s_140993360_34 *v7;
    float v9, v10, v11, v15, v16;

    v1 = *(uint64_u *)a3;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140993360_32 *)this->f0x2f0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x70_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2->f0x68_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)(v4 + (v5 << 3)) + 196) == v1) break;
        v5 = v5 + 1;
        if (v5 >= v3) {
            return 0;
        }
        v6 = v6 + 1;
    }
    v7 = *(ptr_u *)(v4 + ((int64_t)v6 << 3));
    if (v7 == NULL || v7->f0x120_32 != *(uint32_u *)&g_142500378) {
        return 0;
    }
    v8 = v7->f0x108_32;
    if ((uint32_t)v8 != v7->f0x118_32 || v8 < 1) {
        return 0;
    }
    v9 = a2->f0x0_f32;
    v10 = a2->f0x4_f32;
    v11 = a2->f0x8_f32;
    v12 = (void *)v7->f0x100_64;
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(float_u *)(v12 + 4) - v10;
        v16 = *(float_u *)(v12 + 8) - v11;
        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v12 - v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_140993453;
        if (0.0001f > as_f32(as_u32(v15) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) {
            return ((int64_t)v13 << 4) + v7->f0x110_64;
        }
    continue_140993453:
        v14 = v14 + 1;
        v12 = v12 + 12;
        v13 = v13 + 1;
    } while (v14 < v8);
    return 0;
}
