/* sub_141693f70 @ 0x141693f70
 * 177 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141693f70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693f70_0) == 120, "");

struct s_141693f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693f70_1) == 24, "");

// 0x141693f70 sub_141693f70 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141693f70(struct s_141693f70_0 *a1, struct s_141693f70_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v4, v14;
    uint32_t v2, v3;
    void *v5, *v10, *v11, *v13;
    uint64_t v6, v7, v8, v9, v12;

    v1 = a5 - 1;
    v2 = a1->f0x74_32;
    if (v1 < 0) {
        return;
    }
    v3 = a3;
    v4 = v1;
    do {
        v5 = *(ptr_u *)a4;
        v6 = (uint64_t)v3 << 3;
        v7 = *(uint64_u *)(v6 + a2->f0x10_64);
        v8 = *(uint64_u *)(v6 + a2->f0x0_64);
        v9 = *(uint64_u *)(v6 + a2->f0x8_64);
        if (v2 == 0) goto continue_b5;
        v10 = (void *)v9;
        v11 = v5 + 2;
        v12 = v2;
        do {
            v13 = v10 + 1;
            *(uint8_t *)(v11 - 2) = *(uint8_t *)(v10 + (v8 - v9));
            *(uint8_t *)(v11 - 1) = *(uint8_t *)v10;
            *(uint8_t *)v11 = *(uint8_t *)(v13 + (v7 - v9) - 1);
            v10 = v13;
            v11 = v11 + 3;
            v12 = v12 - 1;
        } while (v12 != 0);
    continue_b5:
        v14 = v4 - 1;
        a4 = a4 + 8;
        v3 = v3 + 1;
        v4 = v14;
    } while (v4 > -1);
    return;
}
