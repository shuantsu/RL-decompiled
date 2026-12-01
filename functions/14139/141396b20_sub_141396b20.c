/* sub_141396b20 @ 0x141396b20
 * 301 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396b73 sub_141396a70
 *   0x141396b86 sub_141396900
 *   0x141396be7 sub_141396e80
 *   0x141396bf3 sub_14135fc20
 *   0x141396c0f sub_141396e80
 *   0x141396c1b sub_14135fc20
 * tail calls:
 *   sub_141397230
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141396b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396b20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396b20_2) == 80, "");

struct s_141396b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396b20_0) == 48, "");

struct s_141396b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396b20_32) == 80, "");

// 0x141396b20 sub_141396b20 (301 bytes)
// likely: the result (heuristic)
uint64_t sub_141396b20(struct s_141396b20_0 *a1, void *a2, struct s_141396b20_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v9, v10, v11;
    void *v4, *v7;
    struct s_141396b20_2 *v6;
    struct s_141396b20_32 *v8;

    v1 = a5;
    v2 = a1->f0x8_64;
    v3 = v1 < v2 ? v2 : v1;
    v4 = (void *)a1 + 32;
    v5 = ((a4 < v2 ? v2 : a4) - 1 + v3) & -v3;
    v6 = (struct s_141396b20_2 *)sub_141396a70(v4, a3);
    v7 = (void *)a3 + v5;
    v8 = (struct s_141396b20_32 *)sub_141396900(v4, v7);
    if (v6 == NULL || v6->f0x40_64 != (uint64_t)a2 || (v6->f0x48_64 << ((uint8_t)a1->f0x0_64 & 0x3f)) + (uint64_t)v6 != (uint64_t)a3) {
        v6 = NULL;
    }
    if (v8 == NULL || v8->f0x40_64 != (uint64_t)a2 || v8 != v7) {
        v8 = NULL;
    }
    v9 = v5 >> ((uint8_t)a1->f0x0_64 & 0x3f);
    a3->f0x48_64 = v9;
    a3->f0x40_64 = (uint64_t)a2;
    if (v6 != NULL) {
        v10 = v6->f0x48_64;
        a1->f0x28_64 = a1->f0x28_64 - v10;
        sub_141396e80((void *)a1 + 24, v6);
        sub_14135fc20(v4, v6);
        v9 = v9 + v10;
        a3 = v6;
    }
    if (v8 != NULL) {
        v11 = v8->f0x48_64;
        a1->f0x28_64 = a1->f0x28_64 - v11;
        sub_141396e80((void *)a1 + 24, v8);
        sub_14135fc20(v4, v8);
        v9 = v9 + v11;
    }
    return sub_141397230(a1, a3, a2, v9);
}
