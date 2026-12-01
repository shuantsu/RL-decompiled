/* sub_1406e33e0 @ 0x1406e33e0
 * 220 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406e33e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e33e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e33e0_0) == 732, "");

struct s_1406e33e0_1 { /* likely: the fields this function accesses */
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
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e33e0_1) == 25, "");

// 0x1406e33e0 sub_1406e33e0 (220 bytes)
// likely: the result (heuristic)
struct s_1406e33e0_1 *sub_1406e33e0(struct s_1406e33e0_0 *a1, struct s_1406e33e0_1 *a2, int32_t a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7;

    if (a3 < 0 || a3 >= (int32_t)a1->f0x2d8_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_8 = 1;
        return a2;
    }
    v1 = (int64_t)a3 * 232 + a1->f0x2d0_64;
    v2 = *(float_u *)(v1 + 164);
    v3 = *(float_u *)(v1 + 152);
    v4 = *(float_u *)(v1 + 144);
    v5 = *(float_u *)(v1 + 156);
    v6 = *(float_u *)(v1 + 148);
    v7 = *(float_u *)(v1 + 160);
    a2->f0x0_f32 = v4 - v5;
    a2->f0x4_f32 = v6 - v7;
    a2->f0x8_f32 = v3 - v2;
    a2->f0xc_f32 = v4 + v5;
    a2->f0x10_f32 = v6 + v7;
    a2->f0x14_f32 = v3 + v2;
    a2->f0x18_8 = 1;
    return a2;
}
