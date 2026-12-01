/* sub_141753c30 @ 0x141753c30
 * 224 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753c85 (indirect)
 *   0x141753cd8 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141753c30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141753c30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141753c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753c30_0) == 24, "");

// 0x141753c30 sub_141753c30 (224 bytes)
// likely: the result (heuristic)
uint64_t sub_141753c30(struct s_141753c30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10;
    void *v3, *v5, *v9, *v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 3;
    } else {
        v2 = 0;
    }
    if ((uint32_t)v2 >= a2) {
        return v2;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 3;
    v5 = (void *)VCALL(v3, 2)(v3, v4, 289) /* likely */;
    v6 = a1->f0x0_64;
    v7 = v6 > a1->f0x8_64 ? 0 : (a1->f0x8_64 - v6 + 7) >> 3;
    v8 = 0;
    v9 = v5;
    while (v8 != v7) {
        v8 = v8 + 1;
        *(uint64_u *)v9 = *(uint64_u *)v6;
        v9 = v9 + 8;
        v6 = v6 + 8;
    }
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10, v9, v7) /* likely */;
    }
    a1->f0x10_64 = v4 + (uint64_t)v5;
    v2 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3);
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = (uint64_t)v5 + (v2 << 3);
    return v2;
}
