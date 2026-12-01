/* sub_1404b1f40 @ 0x1404b1f40
 * 373 bytes, 9 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b1f71 sub_1404b17d0
 *   0x1404b1f7e sub_1404b2130
 *   0x1404b1fdb sub_1404b17d0
 *   0x1404b1fe8 sub_1404b2130
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404b1f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b1f40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1f40_1) == 24, "");

struct s_1404b1f40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1f40_2) == 12, "");

struct s_1404b1f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[3];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1f40_0) == 704, "");

// 0x1404b1f40 sub_1404b1f40 (373 bytes)
// likely: the result (heuristic)
struct s_1404b1f40_1 *sub_1404b1f40(struct s_1404b1f40_0 *a1, struct s_1404b1f40_1 *a2, struct s_1404b1f40_2 *a3)
{
    uint32_t v1, v11;
    float v2, v3, v4, v5, v6, v7, v9, v12;
    bool v8;
    int32_t v10;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    sub_1404b17d0(a1, &local_58);
    sub_1404b2130(a1, &local_68);
    v1 = a3->f0x0_32;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x4_32)) * as_f32(local_64) + as_f32(local_54);
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x8_32)) * as_f32(local_60) + as_f32(local_50);
    a2->f0x4_f32 = v2;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * as_f32(local_68);
    a2->f0x8_f32 = v3;
    v5 = v4 + as_f32(local_58);
    a2->f0x0_f32 = v5;
    sub_1404b17d0(a1, &local_58);
    sub_1404b2130(a1, &local_68);
    v6 = as_f32(local_68);
    v7 = as_f32(local_64);
    v8 = a1->f0x2b8_8 != 1;
    if (!v8) {
        v6 = (as_f32(local_4c) - as_f32(local_58)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2bc_32)) * 0.3f + v6;
    }
    v9 = as_f32(local_60) + v3;
    a2->f0xc_f32 = v6 + v5;
    a2->f0x10_f32 = v7 + v2;
    a2->f0x14_f32 = v9;
    if (!v8) {
        v10 = v1 & 0x80000001;
        if (v10 > -1) {
            v11 = v10;
        } else {
            v11 = ((uint32_t)(v10 - 1) | 0xfffffffe) + 1;
        }
        if (v11 == 1) {
            v12 = v7 * 0.5f;
            a2->f0x10_f32 = v12 + a2->f0x10_f32;
            a2->f0x4_f32 = v12 + v2;
        }
    }
    return a2;
}
