/* sub_141693eb0 @ 0x141693eb0
 * 184 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141693eb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693eb0_0) == 120, "");

// 0x141693eb0 sub_141693eb0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_141693eb0(struct s_141693eb0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v5, v12;
    uint32_t v3, v4, v11;
    void *v6, *v9, *v10;
    uint64_t v7, v8;

    v1 = a5 - 1;
    v2 = a1->f0x38_32;
    v3 = a1->f0x74_32;
    if (v1 < 0) {
        return;
    }
    v4 = a3;
    v5 = v1;
    do {
        if (v2 < 1) goto continue_b8;
        v6 = a2;
        v7 = 0;
        v8 = (uint32_t)v2;
        do {
            v9 = *(ptr_u *)(((uint64_t)v4 << 3) + *(uint64_u *)v6);
            v10 = (void *)(*(uint64_u *)a4 + v7);
            if (v3 == 0) goto continue_b7;
            v11 = v3;
            do {
                *(uint8_t *)v10 = *(uint8_t *)v9;
                v9 = v9 + 1;
                v10 = v10 + v2;
                v11 = v11 - 1;
            } while (v11 != 0);
        continue_b7:
            v6 = v6 + 8;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    continue_b8:
        v12 = v5 - 1;
        v4 = v4 + 1;
        a4 = a4 + 8;
        v5 = v12;
    } while (v5 > -1);
    return;
}
