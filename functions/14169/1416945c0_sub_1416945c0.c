/* sub_1416945c0 @ 0x1416945c0
 * 179 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416945c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416945c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[496];
    uint64_t f0x268_64; /* struct s_1416945c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416945c0_0) == 624, "");

struct s_1416945c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1416945c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416945c0_32) == 56, "");

struct s_1416945c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416945c0_33) == 24, "");

// 0x1416945c0 sub_1416945c0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1416945c0(struct s_1416945c0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v10;
    struct s_1416945c0_33 *v2;
    void *v3, *v4, *v5, *v6, *v8, *v9;
    uint64_t v7;

    v1 = a1->f0x74_32;
    v2 = *(ptr_u *)(a1->f0x268_64 + 48);
    v3 = (void *)v2->f0x0_64;
    v4 = (void *)v2->f0x8_64;
    v5 = (void *)v2->f0x10_64;
    if (a4 < 1) {
        return;
    }
    v6 = a3;
    v7 = a4;
    do {
        v8 = *(ptr_u *)(v6 + (a2 - (uint64_t)a3));
        v9 = *(ptr_u *)v6;
        if (v1 == 0) goto continue_b5;
        v10 = v1;
        do {
            *(uint8_t *)v9 = *(uint8_t *)(v3 + *(uint8_t *)v8) + (uint32_t)*(uint8_t *)(v4 + *(uint8_t *)(v8 + 1)) + *(uint8_t *)(v5 + *(uint8_t *)(v8 + 2));
            v8 = v8 + 3;
            v9 = v9 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
    continue_b5:
        v6 = v6 + 8;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
