/* sub_1403a7600 @ 0x1403a7600
 * 140 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7647 sub_1402d7bd0
 *   0x1403a7668 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403a7600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e5da0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403a7600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7600_0) == 16, "");

// 0x1403a7600 sub_1403a7600 (140 bytes)
// likely: the result (heuristic)
int32_t sub_1403a7600(struct s_1403a7600_0 *a1, void *a2)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = *(uint64_u *)a2;
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                return v4;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while ((int32_t)v4 < v1);
    }
    v6 = a1->f0xc_32;
    v7 = v1 + 1;
    a1->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        a1->f0xc_32 = v8;
        v9 = a1->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = *(uint64_u *)a2;
    return v1;
}
