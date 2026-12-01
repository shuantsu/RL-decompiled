/* sub_140786900 @ 0x140786900
 * 147 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140786900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140786900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140786900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786900_0) == 420, "");

struct s_140786900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786900_1) == 12, "");

// 0x140786900 sub_140786900 (147 bytes)
// likely: the result (heuristic)
int32_t sub_140786900(struct s_140786900_0 *a1, struct s_140786900_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v5;
    float v3;
    int32_t v4;

    v1 = (void *)a1 + (int64_t)(int32_t)a1->f0x1a0_32 * 12;
    v2 = *(uint64_u *)(v1 + 296);
    v3 = *(float_u *)(v1 + 304);
    if (!f32_unordered(as_f32((uint32_t)v2), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v2), 0.0f)) {
        if (!f32_unordered(as_f32((uint32_t)(v2 >> 32)), 0.0f) && !f32_lessgreater(as_f32((uint32_t)(v2 >> 32)), 0.0f)) {
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                return 0;
            }
        }
    }
    a2->f0x0_64 = v2;
    a2->f0x8_f32 = v3;
    v4 = a1->f0x1a0_32 - 1;
    a1->f0x1a0_32 = v4;
    if (v4 > -1) {
        v5 = a1->f0x1a0_32;
    } else {
        a1->f0x1a0_32 = 9;
        v5 = 9;
    }
    v6 = (void *)a1 + v5 * 12;
    *(uint64_u *)(v6 + 296) = 0;
    *(uint32_u *)(v6 + 304) = 0;
    return 1;
}
