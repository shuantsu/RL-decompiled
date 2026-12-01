/* sub_140748d30 @ 0x140748d30
 * 330 bytes, 1 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140748d30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140748d30_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748d30_1) == 8, "");

struct s_140748d30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748d30_0) == 32, "");

// 0x140748d30 sub_140748d30 (330 bytes)
// likely: that there is no result (heuristic)
void sub_140748d30(struct s_140748d30_0 *a1, struct s_140748d30_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (int16_t)a2->f0x2_16;
    v2 = (int16_t)a2->f0x4_16;
    v3 = v2 * 4433;
    v4 = (int32_t)(int16_t)a2->f0x0_16 << 13;
    v5 = v2 * 6270 + v3;
    v6 = v4 - v5;
    v7 = v4 + v3;
    v8 = v4 + v5;
    v9 = (int16_t)a2->f0x6_16;
    v10 = v4 - v3;
    v11 = v9 * 0xffffadfd;
    v12 = v1 * 0xffffe333;
    v13 = (v1 + v9) * 9633;
    v14 = v13 - v9 * 0x3ec5;
    v15 = v9 * 0x6254 + v14 + v11;
    v16 = v14 + v12;
    v17 = v13 - v1 * 3196;
    v18 = v17 + v11;
    v19 = v1 * 0x300b + v17 + v12;
    a1->f0x0_32 = (int32_t)(v8 + 1024 + v19) >> 11;
    a1->f0x4_32 = (int32_t)(v7 + 1024 + v15) >> 11;
    a1->f0x1c_32 = (int32_t)(v8 - v19 + 1024) >> 11;
    a1->f0x8_32 = (int32_t)(v10 + 1024 + v18) >> 11;
    a1->f0x18_32 = (int32_t)(v7 - v15 + 1024) >> 11;
    a1->f0x10_32 = (int32_t)(v6 - v16 + 1024) >> 11;
    a1->f0x14_32 = (int32_t)(v10 - v18 + 1024) >> 11;
    a1->f0xc_32 = (int32_t)(v6 + 1024 + v16) >> 11;
    return;
}
