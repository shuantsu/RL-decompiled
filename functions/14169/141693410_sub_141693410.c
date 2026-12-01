/* sub_141693410 @ 0x141693410
 * 107 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141693410(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[260];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693410_0) == 384, "");

// 0x141693410 sub_141693410 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141693410(struct s_141693410_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v5;
    int32_t v3, v8;
    uint64_t v4, v6;
    uint8_t v7;

    v1 = *(ptr_u *)a4;
    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)v2;
        v5 = *(ptr_u *)(v2 + (a3 - (uint64_t)v1));
        v6 = a1->f0x74_32 + v4;
        if (v4 >= v6) goto continue_b5;
        do {
            v7 = *(uint8_t *)v5;
            *(uint8_t *)v4 = v7;
            *(uint8_t *)(v4 + 1) = v7;
            v4 = v4 + 2;
            v5 = v5 + 1;
        } while (v4 < v6);
    continue_b5:
        v8 = v3 + 1;
        v2 = v2 + 8;
        v3 = v8;
    } while (v3 < (int32_t)a1->f0x17c_32);
    return;
}
