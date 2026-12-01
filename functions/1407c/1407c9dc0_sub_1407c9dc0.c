/* sub_1407c9dc0 @ 0x1407c9dc0
 * 261 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407c9dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a6950_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407c9dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9dc0_0) == 28, "");

struct s_1407c9dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9dc0_1) == 28, "");

// 0x1407c9dc0 sub_1407c9dc0 (261 bytes)
// likely: the result (heuristic)
int32_t sub_1407c9dc0(struct s_1407c9dc0_0 *a1, struct s_1407c9dc0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v13;
    int32_t v2, v4, v14, v15, v16;
    uint64_t v5, v12;
    int64_t v7, v10;
    uint32_t v8;
    uint16_t v9, v11;

    v1 = (void *)a5;
    v2 = a1->f0x18_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = a2->f0x18_32;
    v5 = a2->f0x10_64;
    v6 = v3;
    v7 = 1;
    v8 = 0;
    for (;;) {
        v9 = *(uint16_u *)v6;
        if (v7 > -1) {
            v10 = v7 >= v2 ? 0 : v7;
        } else {
            v10 = (int64_t)v2 - 1;
        }
        v11 = *(uint16_u *)(v3 + (v10 << 1));
        v12 = ((int64_t)v4 << 1) + v5;
        v13 = (void *)v5;
        while ((uint64_t)v13 < v12) {
            if (*(uint16_u *)v13 != v9) goto continue_1407c9e45;
            v14 = (uint32_t)(((uint64_t)v13 - v5) >> 1) - 1;
            if (v14 > -1) {
                v15 = v14 >= v4 ? 0 : v14;
            } else {
                v15 = v4 - 1;
            }
            if (*(uint16_u *)(v5 + ((int64_t)v15 << 1)) != v11) break;
            *(uint16_u *)a4 = v9;
            *(uint16_u *)v1 = v11;
            return 1;
        continue_1407c9e45:
            v13 = v13 + 2;
        }
        v16 = v8 + 1;
        if (v16 >= (int32_t)a1->f0x18_32) break;
        v6 = v6 + 2;
        v7 = v7 + 1;
        v8 = v16;
    }
    return 0;
}
