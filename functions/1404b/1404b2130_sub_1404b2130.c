/* sub_1404b2130 @ 0x1404b2130
 * 182 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b2145 sub_1404b17d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404b2130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b2130_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2130_1) == 12, "");

struct s_1404b2130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[3];
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2130_0) == 712, "");

// 0x1404b2130 sub_1404b2130 (182 bytes)
// likely: the result (heuristic)
struct s_1404b2130_1 *sub_1404b2130(struct s_1404b2130_0 *a1, struct s_1404b2130_1 *a2)
{
    float v1, v2, v3, v5;
    uint128_t v4, v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_1404b17d0(a1, &local_28);
    v1 = as_f32(local_28);
    v2 = as_f32(local_1c);
    if (a1->f0x2b8_8 == 1) {
        v2 = v2 - (v2 - v1) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2bc_32)) * 0.3f;
    }
    v3 = as_f32(local_18) - as_f32(local_24);
    v4 = v_sitof32x4((uint128_t)a1->f0x2c0_32);
    a2->f0x0_f32 = (v2 - v1) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2bc_32));
    v5 = as_f32(local_14) - as_f32(local_20);
    v6 = v_sitof32x4((uint128_t)a1->f0x2c4_32);
    a2->f0x4_f32 = v3 / as_f32((uint32_t)v4);
    a2->f0x8_f32 = v5 / as_f32((uint32_t)v6);
    return a2;
}
