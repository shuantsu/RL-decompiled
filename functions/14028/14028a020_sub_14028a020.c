/* sub_14028a020 @ 0x14028a020
 * 260 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14028a020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028a020_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a020_2) == 12, "");

struct s_14028a020_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a020_1) == 12, "");

struct s_14028a020_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a020_3) == 16, "");

struct s_14028a020_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028a020_0) == 12, "");

// 0x14028a020 sub_14028a020 (260 bytes)
// likely: the result (heuristic)
uint128_t sub_14028a020(struct s_14028a020_0 *a1, struct s_14028a020_1 *a2, struct s_14028a020_2 *a3, struct s_14028a020_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a3->f0x0_f32 - a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x4_f32 - v4;
    v6 = a2->f0x8_f32;
    v7 = a3->f0x8_f32 - v6;
    v8 = v5 * v5 + v3 * v3 + v7 * v7;
    if (!(1.1920929e-7f > v8)) {
        v9 = ((a1->f0x4_f32 - v4) * v5 + (a1->f0x0_f32 - a2->f0x0_f32) * v3 + (a1->f0x8_f32 - v6) * v7) / v8;
        if (v2 > v9) {
            v10 = (uint128_t)as_u32(v2);
        } else {
            v10 = (uint128_t)as_u32(f32_min_x86(v1, v9));
        }
        a4->f0x0_f32 = v3 * as_f32((uint32_t)v10) + a2->f0x0_f32;
        a4->f0x4_f32 = v5 * as_f32((uint32_t)v10) + v4;
        a4->f0x8_f32 = v7 * as_f32((uint32_t)v10) + v6;
        a4->f0xc_32 = 0;
    } else {
        v10 = *(uint128_u *)a2;
        *(uint128_u *)a4 = v10;
    }
    return v10;
}
