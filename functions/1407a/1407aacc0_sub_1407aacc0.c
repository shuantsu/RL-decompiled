/* sub_1407aacc0 @ 0x1407aacc0
 * 336 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407aacc0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407aacc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64; /* pointer */
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[420];
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            uint8_t f0x2b8_8;
            uint8_t _pad_0x2b9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[688];
            uint64_t f0x2b0_64;
            uint32_t f0x2b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aacc0_0) == 700, "");

// 0x1407aacc0 sub_1407aacc0 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1407aacc0(struct s_1407aacc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3, v11;
    void *v5;
    float v6, v7, v8, v9, v10;
    uint8_t local_28[20];
    uint8_t local_10[4];

    *(uint8_t *)local_10 = 0;
    v1 = *(uint32_u *)local_10;
    *(uint64_u *)&local_28[12] = 0;
    *(uint32_u *)&local_28[8] = 0;
    *(uint128_u *)&a1->f0x2a0_32 = insert128(*(uint128_u *)local_28, 0, 0, 64);
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_32 = v1;
    if ((int32_t)a1->f0xf8_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0xf0_64 + v2;
        if (a1->f0x2b8_8 == 0) {
            v5 = (void *)(v4 + 112);
            if (*(uint8_t *)v5 != 0) {
                *(uint128_u *)&a1->f0x2a0_32 = *(uint128_u *)(v4 + 88);
                a1->f0x2b0_64 = *(uint64_u *)(v4 + 104);
                a1->f0x2b8_32 = *(uint32_u *)v5;
            }
        } else if (*(uint8_t *)(v4 + 112) != 0) {
            v6 = a1->f0x2a4_f32;
            a1->f0x2a0_f32 = f32_min_x86(a1->f0x2a0_f32, *(float_u *)(v4 + 88));
            v7 = a1->f0x2a8_f32;
            a1->f0x2a4_f32 = f32_min_x86(v6, *(float_u *)(v4 + 92));
            v8 = a1->f0x2ac_f32;
            a1->f0x2a8_f32 = f32_min_x86(v7, *(float_u *)(v4 + 96));
            v9 = a1->f0x2b0_f32;
            a1->f0x2ac_f32 = f32_max_x86(v8, *(float_u *)(v4 + 100));
            v10 = a1->f0x2b4_f32;
            a1->f0x2b0_f32 = f32_max_x86(v9, *(float_u *)(v4 + 104));
            a1->f0x2b4_f32 = f32_max_x86(v10, *(float_u *)(v4 + 108));
        }
        v11 = v3 + 1;
        v2 = v2 + 176;
        v3 = v11;
    } while (v3 < (int32_t)a1->f0xf8_32);
    return;
}
