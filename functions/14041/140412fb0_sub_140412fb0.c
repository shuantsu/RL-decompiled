/* sub_140412fb0 @ 0x140412fb0
 * 135 bytes, 6 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140412fb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038bc00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140412fb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140412fb0_0) == 28, "");

struct s_140412fb0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140412fb0_1) == 28, "");

// 0x140412fb0 sub_140412fb0 (135 bytes)
// likely: the result (heuristic)
struct s_140412fb0_0 *sub_140412fb0(struct s_140412fb0_0 *a1, struct s_140412fb0_1 *a2)
{
    float v1, v2, v3, v4, v5;

    if (a1->f0x18_8 == 0) {
        if (a2->f0x18_8 != 0) {
            *(uint128_u *)a1 = *(uint128_u *)a2;
            a1->f0x10_64 = a2->f0x10_64;
            a1->f0x18_32 = a2->f0x18_32;
        }
    } else if (a2->f0x18_8 != 0) {
        v1 = a1->f0x4_f32;
        a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, a2->f0x0_f32);
        v2 = a1->f0x8_f32;
        a1->f0x4_f32 = f32_min_x86(v1, a2->f0x4_f32);
        v3 = a1->f0xc_f32;
        a1->f0x8_f32 = f32_min_x86(v2, a2->f0x8_f32);
        v4 = a1->f0x10_f32;
        a1->f0xc_f32 = f32_max_x86(v3, a2->f0xc_f32);
        v5 = a1->f0x14_f32;
        a1->f0x10_f32 = f32_max_x86(v4, a2->f0x10_f32);
        a1->f0x14_f32 = f32_max_x86(v5, a2->f0x14_f32);
        return a1;
    }
    return a1;
}
