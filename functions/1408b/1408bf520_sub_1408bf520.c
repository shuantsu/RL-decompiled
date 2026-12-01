/* sub_1408bf520 @ 0x1408bf520
 * 130 bytes, 9 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1408bf520(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408bf520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408bf520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf520_0) == 208, "");

// 0x1408bf520 sub_1408bf520 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1408bf520(struct s_1408bf520_0 *a1, uint64_t a2)
{
    float v1, v4, v5;
    int32_t v2, v3, v7;
    void *v6;
    uint32_t v8;

    v1 = a1->f0xc8_f32;
    if (0.0f > v1) {
        return 0;
    }
    if ((uint32_t)a2 == -1) {
        return 0;
    }
    v2 = a1->f0xc0_32;
    v3 = a2 + 1;
    if (v3 >= v2) {
        return 0;
    }
    v4 = a1->f0x94_f32;
    v5 = v1 + a1->f0xcc_f32;
    v6 = (void *)(a1->f0xb8_64 + (int64_t)(int32_t)a2 * 40);
    v7 = v3;
    v8 = 0;
    while (v5 >= v4 + *(float_u *)v6) {
        if (v7 >= v2) break;
        v6 = v6 + 40;
        v8 = v8 + 1;
        v7 = v7 + 1;
    }
    return v8;
}
