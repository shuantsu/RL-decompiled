/* sub_14096b440 @ 0x14096b440
 * 256 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096b440(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096b440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096b440_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b440_1) == 24, "");

struct s_14096b440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14096b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b440_0) == 224, "");

// 0x14096b440 sub_14096b440 (256 bytes)
// likely: the result (heuristic)
struct s_14096b440_1 *sub_14096b440(struct s_14096b440_0 *a1, struct s_14096b440_1 *a2, uint8_t a3)
{
    float v1, v2, v5;
    uint64_t v3, v4;
    uint32_t v6;

    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    v1 = 0.0f;
    v2 = 0.0f;
    v3 = 0;
    for (;;) {
        v4 = a2->f0x8_64;
        if (v4 != 0) {
            v3 = a2->f0x10_64;
            if (v3 != 0) {
                v5 = a2->f0x0_f32;
                if ((f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) && (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f))) break;
                v1 = v5;
            }
        }
        if (a1 == NULL) break;
        if (v4 == 0) {
            a2->f0x8_64 = *(uint64_u *)((void *)a1 + (a3 != 0 ? (uint64_t)184 : 160));
        }
        if (v3 == 0) {
            v3 = *(uint64_u *)((void *)a1 + (a3 != 0 ? (uint64_t)192 : 168));
            a2->f0x10_64 = v3;
        }
        if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
            v6 = *(uint32_u *)((void *)a1 + (a3 != 0 ? (uint64_t)176 : 152));
            a2->f0x0_32 = v6;
            v1 = as_f32(v6);
        }
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v2 = *(float_u *)((void *)a1 + (a3 != 0 ? (uint64_t)180 : 156));
            a2->f0x4_f32 = v2;
        }
        a1 = (struct s_14096b440_0 *)a1->f0xd8_64;
    }
    return a2;
}
