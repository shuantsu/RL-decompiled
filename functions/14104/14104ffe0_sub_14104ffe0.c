/* sub_14104ffe0 @ 0x14104ffe0
 * 641 bytes, 21 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050041 sub_141050370
 *   0x1410500be sub_141050280
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: void sub_14104ffe0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14104ffe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14104ffe0_32 * */
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[4];
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[22];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ffe0_0) == 112, "");

struct s_141050370_1; /* likely: accessed elsewhere (types.h) */

struct s_14104ffe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ffe0_32) == 24, "");

// 0x14104ffe0 sub_14104ffe0 (641 bytes)
// likely: that there is no result (heuristic)
void sub_14104ffe0(struct s_14104ffe0_0 *a1)
{
    struct s_141050370_1 *rdx; // = rdx at entry
    struct s_14104ffe0_32 *v1, *v6;
    uint16_t v2, v7, v8;
    void *v3, *v4;
    uint32_t v5, v9, v11, v20, v24;
    uint8_t v10;
    uint64_t v12, v13, v15, v16, v19;
    float v14, v17, v18, v21, v22, v23;

    v1 = (struct s_14104ffe0_32 *)a1->f0x18_64;
    v2 = a1->f0x24_16;
    if (v2 < (int32_t)v1->f0x8_32) {
        v3 = (void *)v1->f0x0_64;
        a1->f0x24_16 = v2 + 1;
        v4 = v3 + ((uint64_t)v2 << 4);
        a1->f0x58_32 = *(uint32_u *)v4;
        a1->f0x5c_32 = *(uint32_u *)(v4 + 4);
        a1->f0x60_32 = *(uint32_u *)(v4 + 8);
        sub_141050370(a1, (void *)a1 + 88);
        v5 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v4 + 12))) * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)));
        a1->f0x4c_32 = v5 == 0 ? 1 : v5;
        rdx = (void *)a1 + 88;
    }
    v6 = (struct s_14104ffe0_32 *)a1->f0x18_64;
    v7 = a1->f0x24_16;
    if (v7 < (int32_t)v6->f0x8_32) {
        v8 = v7;
    } else {
        if (v6 == NULL) {
            a1->f0x0_32 = 0;
            return;
        }
        v9 = a1->f0x28_32;
        if (((uint8_t)v9 & 1) == 0) {
            a1->f0x20_16 = a1->f0x20_16 + 1;
            v10 = 0;
            v11 = v9 & 2;
            if (a1->f0x20_16 >= a1->f0x22_16) {
                if (v11 != 0) {
                    a1->f0x18_64 = a1->f0x8_64;
                }
                a1->f0x20_16 = 0;
                v10 = 1;
            } else if (v11 != 0) {
                a1->f0x18_64 = (uint64_t)v6 + 24;
            }
        } else {
            v10 = (uint8_t)sub_141050280(a1);
        }
        if ((a1->f0x28_8 & 2) == 0 || (v10 != 0 && a1->f0x2d_8 == 0)) {
            a1->f0x0_32 = 0;
            return;
        }
        a1->f0x24_16 = 0;
        v8 = 0;
    }
    v12 = *(uint64_u *)a1->f0x18_64 + ((uint64_t)v8 << 4);
    v13 = *(uint64_u *)v12;
    v14 = *(float_u *)(v12 + 8);
    v15 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v15;
    v16 = v15 * 0x5851f42d4c957f2d + 1;
    v17 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v15 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 12);
    *(uint64_u *)&g_142517c48 = v16;
    v18 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v16 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 16);
    v19 = v16 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v19;
    v20 = a1->f0x4c_32;
    v21 = v17 + as_f32((uint32_t)v13) - a1->f0x58_f32;
    v22 = v18 + v14 - a1->f0x60_f32;
    v23 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v19 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 20);
    v24 = a1->f0x48_32;
    a1->f0x44_32 = v24;
    a1->f0x64_f32 = v21;
    a1->f0x6c_f32 = v22;
    a1->f0x48_32 = v24 + v20;
    a1->f0x68_f32 = v23 + as_f32((uint32_t)(v13 >> 32)) - a1->f0x5c_f32;
    a1->f0x50_f32 = 1.0f / (float)(int64_t)(uint64_t)v20;
    return;
}
