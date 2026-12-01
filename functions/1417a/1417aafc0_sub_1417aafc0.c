/* sub_1417aafc0 @ 0x1417aafc0
 * 258 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417aafc0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aafc0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417aafc0_0) == 52, "");

// 0x1417aafc0 sub_1417aafc0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1417aafc0(struct s_1417aafc0_0 *a1, uint32_t a2, float a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a3 * a3;
    v2 = v1 * 0.2f;
    v3 = (a4 + a4 + a3 * 1.3333334f) * (a3 * 3.1415927f * a3);
    a1->f0x30_f32 = v3;
    v4 = v2 + v2;
    v5 = a4 * a4;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0;
    v6 = (v1 * 0.5f + v4) * v3;
    v7 = (v5 * 0.33333334f + v1 * 0.25f + v4 + a3 * a4 * 0.75f + v5) * v3;
    if (a2 == 0) {
        a1->f0x0_f32 = v6;
        a1->f0x20_f32 = v7;
        a1->f0x10_f32 = v7;
    } else {
        a1->f0x0_f32 = v7;
        if (a2 == 1) {
            a1->f0x10_f32 = v6;
            a1->f0x20_f32 = v7;
        } else {
            a1->f0x20_f32 = v6;
            a1->f0x10_f32 = v7;
        }
    }
    a1->f0x24_32 = 0;
    a1->f0x28_64 = 0;
    return 0;
}
