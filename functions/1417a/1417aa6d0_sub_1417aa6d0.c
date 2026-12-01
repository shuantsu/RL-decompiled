/* sub_1417aa6d0 @ 0x1417aa6d0
 * 154 bytes, 7 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417aa6d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aa6d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa6d0_1) == 12, "");

struct s_1417aa6d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa6d0_0) == 52, "");

// 0x1417aa6d0 sub_1417aa6d0 (154 bytes)
// likely: the result (heuristic)
int32_t sub_1417aa6d0(struct s_1417aa6d0_0 *a1, struct s_1417aa6d0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a2->f0x0_32 == 0) {
        v1 = 1.0f;
    } else {
        v1 = a2->f0x0_f32;
    }
    if (a2->f0x4_32 != 0) {
        v1 = v1 * a2->f0x4_f32;
    }
    if (a2->f0x8_32 != 0) {
        v1 = v1 * a2->f0x8_f32;
    }
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = v1 * 8.0f;
    v6 = v2 * v2;
    a1->f0x30_f32 = v5;
    v7 = v5 * 0.33333334f;
    a1->f0x4_64 = 0;
    v8 = v3 * v3;
    a1->f0xc_32 = 0;
    v9 = v4 * v4;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x0_f32 = (v6 + v8) * v7;
    a1->f0x20_f32 = (v8 + v9) * v7;
    a1->f0x10_f32 = (v6 + v9) * v7;
    a1->f0x28_64 = 0;
    a1->f0x24_32 = 0;
    return 0;
}
