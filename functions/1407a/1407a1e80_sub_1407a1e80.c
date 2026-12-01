/* sub_1407a1e80 @ 0x1407a1e80
 * 208 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407a1e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a1e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1e80_0) == 28, "");

struct s_1407a1e80_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1e80_2) == 28, "");

struct s_1407a1e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1e80_1) == 28, "");

// 0x1407a1e80 sub_1407a1e80 (208 bytes)
// likely: the result (heuristic)
struct s_1407a1e80_1 *sub_1407a1e80(struct s_1407a1e80_0 *a1, struct s_1407a1e80_1 *a2, struct s_1407a1e80_2 *a3)
{
    uint128_t v1, v6, v7, v8;
    uint32_t v2, v5;
    uint64_t v3, v4, v9;

    v1 = *(uint128_u *)a1;
    v2 = a1->f0x18_32;
    v3 = a1->f0x10_64;
    if ((uint8_t)v2 == 0) {
        if (a3->f0x18_8 == 0) {
            v4 = v3;
            v5 = v2;
        } else {
            v1 = *(uint128_u *)a3;
            v4 = a3->f0x10_64;
            v5 = a3->f0x18_32;
        }
    } else {
        if (a3->f0x18_8 != 0) {
            v6 = insert128((uint128_t)(((uint64_t)as_u32(f32_min_x86(as_f32((uint32_t)v1), a3->f0x0_f32)) << 32) | 0), as_u32(f32_min_x86(as_f32((uint32_t)(v1 >> 32)), a3->f0x4_f32)), 0, 32);
            v7 = insert128(v_shuffle32x4(v6, v6, 2, 1, 4, 7), as_u32(f32_min_x86(as_f32((uint32_t)(v1 >> 64)), a3->f0x8_f32)), 0, 32);
            v8 = insert128(v_shuffle32x4(v7, v7, 3, 1, 6, 4), as_u32(f32_max_x86(as_f32((uint32_t)(v1 >> 96)), a3->f0xc_f32)), 0, 32);
            v9 = ((uint64_t)as_u32(f32_max_x86(as_f32((uint32_t)(v3 >> 32)), a3->f0x14_f32)) << 32) | as_u32(f32_max_x86(as_f32((uint32_t)v3), a3->f0x10_f32));
            *(uint128_u *)a2 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
            a2->f0x10_64 = v9;
            a2->f0x18_32 = v2;
            return a2;
        }
        v4 = v3;
        v5 = v2;
    }
    *(uint128_u *)a2 = v1;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    return a2;
}
