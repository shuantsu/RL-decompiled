/* sub_141060100 @ 0x141060100
 * 237 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141060100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060100_0) == 52, "");

// 0x141060100 sub_141060100 (237 bytes)
// likely: the result (heuristic)
int8_t sub_141060100(struct s_141060100_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v9;
    void *v2, *v3;
    uint64_t v4;
    int32_t v6, v7, v8;

    v1 = a5;
    if (a1->f0x20_32 != a3) {
        return 1;
    }
    if ((a1->f0x30_32 & 0x7fffffff) != v1) {
        return 1;
    }
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4 * 24 + 8);
        if (v5 != *(uint32_u *)(a4 + (v4 << 3) + 4)) {
            return 1;
        }
        if (v5 == 0) goto continue_b16;
        v6 = v5 - 1;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if (f32_lessgreater(*(float_u *)v2, *(float_u *)a2)) {
                    return 1;
                }
                if (f32_lessgreater(*(float_u *)(v2 + 4), *(float_u *)(a2 + 4))) {
                    return 1;
                }
                if (f32_lessgreater(*(float_u *)(v2 + 8), *(float_u *)(a2 + 8))) {
                    return 1;
                }
                if (*(uint32_u *)(a2 + 12) != *(uint32_u *)(v2 + 12)) {
                    return 1;
                }
                a2 = a2 + 16;
                v2 = v2 + 16;
                v8 = v7 + 1;
                v7 = v8;
            } while (v7 < v6);
        }
        if (f32_lessgreater(*(float_u *)v2, *(float_u *)a2)) {
            return 1;
        }
        if (f32_lessgreater(*(float_u *)(v2 + 4), *(float_u *)(a2 + 4))) {
            return 1;
        }
        if (f32_lessgreater(*(float_u *)(v2 + 8), *(float_u *)(a2 + 8))) {
            return 1;
        }
        v2 = v2 + 16;
        a2 = a2 + 16;
    continue_b16:
        v9 = (uint32_t)v4 + 1;
        v4 = v9;
    } while (v9 < v1);
    return 0;
}
