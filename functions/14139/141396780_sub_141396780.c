/* sub_141396780 @ 0x141396780
 * 191 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413967d0 sub_141397020
 *   0x14139681c sub_1413972d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141396780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396780_0) == 16, "");

struct s_141396780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396780_32) == 72, "");

// 0x141396780 sub_141396780 (191 bytes)
// likely: the result (heuristic)
uint64_t sub_141396780(struct s_141396780_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10;
    struct s_141396780_32 *v6;
    void *v9;

    v1 = a1->f0x8_64;
    v2 = a3 < v1 ? v1 : a3;
    v3 = v2 - 1;
    v4 = -v2;
    v5 = (v3 + (a2 < v1 ? v1 : a2)) & v4;
    v6 = (struct s_141396780_32 *)sub_141397020(a1, v5 >> ((uint8_t)a1->f0x0_64 & 0x3f), v3);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = (v3 + (uint64_t)v6) & v4;
    v8 = (uint64_t)v6;
    v9 = (void *)v7;
    v10 = v7 - (uint64_t)v6;
    while (v7 != v8) {
        if (v10 > 127) break;
        v7 = v10 + v2;
        v8 = 0;
        v9 = v9 + v2;
        v10 = v7;
    }
    *(uint64_u *)a4 = v6->f0x40_64;
    sub_1413972d0(a1, v6, v9, v5);
    return (uint64_t)v9;
}
