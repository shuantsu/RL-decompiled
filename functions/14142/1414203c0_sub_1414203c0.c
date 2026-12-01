/* sub_1414203c0 @ 0x1414203c0
 * 223 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142042c sub_14141f760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414203c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14141f760_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414203c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414203c0_0) == 24, "");

// 0x1414203c0 sub_1414203c0 (223 bytes)
// likely: the result (heuristic)
int8_t sub_1414203c0(struct s_1414203c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2 << 5;
    v2 = a1->f0x8_64 + v1;
    v3 = *(uint64_u *)v2;
    if (a3 < v3) {
        v4 = a3 >> 4;
        v5 = a3 & 0xfffffffffffffff0;
        v6 = *(uint64_u *)(v2 + 16) - v4;
        v7 = *(uint64_u *)(v2 + 8) - v4;
        v8 = *(uint64_u *)(v2 + 24) + (v4 << 3);
        sub_14141f760(a1);
        *(uint64_u *)(a1->f0x8_64 + v1 + 8) = v4;
        *(uint64_u *)(a1->f0x8_64 + v1 + 16) = v4;
        *(uint64_u *)(v1 + a1->f0x8_64) = v5;
        v9 = (a1->f0x10_64 - 1) << 5;
        *(uint64_u *)(a1->f0x8_64 + v9 + 8) = v7;
        *(uint64_u *)(a1->f0x8_64 + v9 + 16) = v6;
        *(uint64_u *)(v9 + a1->f0x8_64) = v3 - v5;
        *(uint64_u *)(a1->f0x8_64 + v9 + 24) = v8;
        return 1;
    }
    return 0;
}
