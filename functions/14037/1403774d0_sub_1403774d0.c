/* sub_1403774d0 @ 0x1403774d0
 * 196 bytes, 7 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403774d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403774d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403774d0_1) == 12, "");

struct s_1403774d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403774d0_0) == 25, "");

// 0x1403774d0 sub_1403774d0 (196 bytes)
// likely: the result (heuristic)
struct s_1403774d0_0 *sub_1403774d0(struct s_1403774d0_0 *a1, struct s_1403774d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v7;
    int32_t v3, v15;
    void *v4, *v9, *v11;
    uint32_t v6;
    float v8, v10, v12, v13, v14;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a2->f0x0_64;
        if (v1 == 0) {
            v5 = v2 + (uint64_t)v4;
            a1->f0xc_64 = *(uint64_u *)v5;
            v6 = *(uint32_u *)(v5 + 8);
            a1->f0x14_32 = v6;
            a1->f0x0_64 = a1->f0xc_64;
            a1->f0x8_32 = v6;
            a1->f0x18_8 = 1;
            v1 = 1;
        } else {
            v7 = v2 + (uint64_t)v4;
            v8 = a1->f0x4_f32;
            a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, *(float_u *)v7);
            v9 = (void *)(v7 + 4);
            v10 = a1->f0x8_f32;
            a1->f0x4_f32 = f32_min_x86(v8, *(float_u *)v9);
            v11 = (void *)(v7 + 8);
            v12 = a1->f0xc_f32;
            a1->f0x8_f32 = f32_min_x86(v10, *(float_u *)v11);
            v13 = a1->f0x10_f32;
            a1->f0xc_f32 = f32_max_x86(v12, *(float_u *)v7);
            v14 = a1->f0x14_f32;
            a1->f0x10_f32 = f32_max_x86(v13, *(float_u *)v9);
            a1->f0x14_f32 = f32_max_x86(v14, *(float_u *)v11);
        }
        v15 = v3 + 1;
        v2 = v2 + 12;
        v3 = v15;
    } while (v3 < (int32_t)a2->f0x8_32);
    return a1;
}
