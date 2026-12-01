/* sub_1410280f0 @ 0x1410280f0
 * 254 bytes, 13 blocks, 50 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 14, class_141f1f458 slot 14, class_141f21c18 slot 14
 * vtable slots:
 *   slot 14 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 14 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 14 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_1410280f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410280f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[32];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64; /* struct s_1410280f0_32 * */
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[47];
            uint8_t f0x12b_8;
            uint8_t _pad_0x12c[264];
            union { uint32_t f0x234_32; float f0x234_f32; };
            union { uint32_t f0x238_32; float f0x238_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410280f0_0) == 572, "");

struct s_1410280f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410280f0_32) == 16, "");

// 0x1410280f0 sub_1410280f0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1410280f0(struct s_1410280f0_0 *a1)
{
    bool v1;
    struct s_1410280f0_32 *v2, *v3, *v6;
    uint8_t v4;
    uint32_t v5;
    uint64_t v7;

    v1 = (a1->f0x12b_8 & 4) == 0;
    if (!v1) {
        if (*(uint32_u *)&g_142517b90 == 1) {
            a1->f0x90_64 = 0;
            a1->f0xb8_64 = 0;
            a1->f0xc0_64 = 0;
            a1->f0xc8_64 = 0;
            a1->f0xd0_64 = 0;
            a1->f0xd8_64 = 0;
            a1->f0xe0_64 = 0;
        }
        v2 = (struct s_1410280f0_32 *)a1->f0xf0_64;
        if ((uint64_t)v2 != ((uint64_t)a1->f0xf8_32 << 4) + (uint64_t)v2) {
            v3 = v2;
            do {
                v4 = v3->f0x0_8;
                if (v4 > 30) {
                    v5 = 26;
                } else {
                    v5 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v4 << 2));
                }
                v6 = (void *)v3 + 16;
                v7 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 136;
                *(float_u *)v7 = f32_max_x86(v3->f0xc_f32, *(float_u *)v7);
                v3 = v6;
            } while ((uint64_t)v3 != ((uint64_t)a1->f0xf8_32 << 4) + (uint64_t)v2);
            a1->f0x12b_8 = a1->f0x12b_8 & 0xfb;
            goto L_b11;
        }
    }
    a1->f0x12b_8 = a1->f0x12b_8 & 0xfb;
    if (v1) {
        return;
    }
L_b11:
    a1->f0x90_f32 = a1->f0x234_f32 + a1->f0x90_f32;
    a1->f0x94_f32 = a1->f0x238_f32 + a1->f0x94_f32;
    return;
}
