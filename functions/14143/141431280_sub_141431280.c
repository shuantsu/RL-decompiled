/* sub_141431280 @ 0x141431280
 * 430 bytes, 16 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141431280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141431280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431280_0) == 76, "");

// 0x141431280 sub_141431280 (430 bytes)
// likely: the result (heuristic)
int32_t sub_141431280(struct s_141431280_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v18, v19;
    void *v2, *v10, *v11, *v13, *v15, *v17;
    float v4, v5, v7, v8, v12, v14;
    uint8_t v16;

    v1 = a1->f0x44_32;
    do {
        if (v1 == 0) {
            if (a1->f0x8_32 < 2 || a1->f0x28_32 < 2) break;
            v2 = (void *)a1->f0x20_64;
            a1->f0x30_64 = (uint64_t)v2;
            a1->f0x44_32 = 1;
            a1->f0x48_32 = 1;
            a1->f0x38_64 = (uint64_t)v2 + 16;
            a1->f0x14_32 = *(uint32_u *)(v2 + 8);
            *(uint32_u *)a2 = *(uint32_u *)v2;
            *(uint32_u *)a3 = *(uint32_u *)(a1->f0x30_64 + 4);
            return 0;
        }
        if (v1 != 1) continue;
        v3 = a1->f0x10_32;
        v4 = a1->f0x18_f32;
        v5 = a1->f0x14_f32;
        v6 = ~v3 & 1;
        v7 = *(float_u *)(a1->f0x0_64 + ((uint64_t)v3 << 2)) - v4;
        if (v5 > v7) {
            v8 = v5 - v7;
            a1->f0x18_32 = 0;
            v9 = v3 + 1;
            v10 = (void *)a1->f0x30_64;
            a1->f0x10_32 = v9 >= a1->f0x8_32 ? 0 : v9;
            v11 = (void *)a1->f0x38_64;
            a1->f0x14_f32 = v8;
            v12 = *(float_u *)v11;
            *(float_u *)a2 = v12 - (v12 - *(float_u *)v10) * v8 / *(float_u *)(v10 + 8);
            v13 = (void *)a1->f0x30_64;
            v14 = *(float_u *)(a1->f0x38_64 + 4);
            *(float_u *)a3 = v14 - (v14 - *(float_u *)(v13 + 4)) * a1->f0x14_f32 / *(float_u *)(v13 + 8);
            return v6;
        }
        v15 = (void *)a1->f0x38_64;
        a1->f0x18_f32 = v5 + v4;
        *(uint32_u *)a2 = *(uint32_u *)v15;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x38_64 + 4);
        a1->f0x48_32 = a1->f0x48_32 + 1;
        v16 = a1->f0x40_8;
        v17 = (void *)a1->f0x38_64;
        v18 = a1->f0x48_32;
        a1->f0x30_64 = (uint64_t)v17;
        a1->f0x14_32 = *(uint32_u *)(v17 + 8);
        if (v16 == 0) {
            if (v18 < a1->f0x28_32) {
                a1->f0x38_64 = ((uint64_t)v18 << 4) + a1->f0x20_64;
                return v6;
            }
        } else {
            v19 = a1->f0x28_32;
            if (v18 <= v19) {
                a1->f0x38_64 = ((uint64_t)(v18 >= v19 ? 0 : v18) << 4) + a1->f0x20_64;
                return v6;
            }
        }
        a1->f0x44_32 = 2;
        return v6;
    } while (v1 != 2);
    return 4;
}
