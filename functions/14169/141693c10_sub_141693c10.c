/* sub_141693c10 @ 0x141693c10
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141693c10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693c10_0) == 120, "");

// 0x141693c10 sub_141693c10 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141693c10(struct s_141693c10_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v3, v9;
    uint32_t v2;
    void *v4, *v5, *v6;
    uint64_t v7;
    uint8_t v8;

    v1 = a5 - 1;
    v2 = a1->f0x74_32;
    if (v1 < 0) {
        return;
    }
    v3 = v1;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a2 + ((uint64_t)(uint32_t)a3 << 3));
        v5 = *(ptr_u *)a4;
        if (v2 == 0) goto continue_b5;
        v6 = v5 + 1;
        v7 = v2;
        do {
            v8 = *(uint8_t *)v4;
            *(uint8_t *)(v6 + 1) = v8;
            *(uint8_t *)v6 = v8;
            *(uint8_t *)(v6 - 1) = v8;
            v4 = v4 + 1;
            v6 = v6 + 3;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b5:
        v9 = v3 - 1;
        a4 = a4 + 8;
        a3 = (uint32_t)a3 + 1;
        v3 = v9;
    } while (v3 > -1);
    return;
}
