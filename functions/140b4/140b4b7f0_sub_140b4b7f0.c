/* sub_140b4b7f0 @ 0x140b4b7f0
 * 433 bytes, 4 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b4b7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4b7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[40];
    uint64_t f0x130_64; /* struct s_140b4b7f0_32 * */
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[36];
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint8_t _pad_0x170[24];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b7f0_0) == 396, "");

struct s_140b4b7f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b7f0_2) == 8, "");

struct s_140b4b7f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b7f0_1) == 8, "");

struct s_140b4b7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    union { uint32_t f0x28c_32; float f0x28c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b7f0_32) == 656, "");

// 0x140b4b7f0 sub_140b4b7f0 (433 bytes)
// likely: that there is no result (heuristic)
void sub_140b4b7f0(struct s_140b4b7f0_0 *a1, struct s_140b4b7f0_1 *a2, struct s_140b4b7f0_2 *a3)
{
    struct s_140b4b7f0_32 *v1;
    float v2, v3, v8, v9;
    int32_t v4, v5, v6, v7;

    if (a1->f0x140_32 == 0 || a1->f0x188_32 == 0) {
        v1 = (struct s_140b4b7f0_32 *)a1->f0x130_64;
        v2 = a1->f0x168_f32;
        v3 = v1->f0x28c_f32;
        v4 = v1->f0x288_32;
        v5 = f32_to_i32_trunc(v2 / v3);
        v6 = v1->f0x284_32;
        v7 = f32_to_i32_trunc(a1->f0x16c_f32 / v3);
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 336))) * v3 - v2 * 0.5f;
        a2->f0x0_f32 = v8;
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 340))) * *(float_u *)(a1->f0x130_64 + 652) - a1->f0x16c_f32 * 0.5f;
        a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v6 <= v5 ? v6 : v5))) * *(float_u *)(a1->f0x130_64 + 652) + v8;
        a3->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v4 <= v7 ? v4 : v7))) * *(float_u *)(a1->f0x130_64 + 652) + a2->f0x4_f32;
        return;
    }
    v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 336))) * a1->f0xf8_f32 - a1->f0x168_f32 * 0.5f;
    a2->f0x0_f32 = v9;
    a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 340))) * a1->f0xfc_f32 - a1->f0x16c_f32 * 0.5f;
    a3->f0x0_f32 = v9 + a1->f0x100_f32;
    a3->f0x4_f32 = a1->f0x104_f32 + a2->f0x4_f32;
    return;
}
