/* sub_1417db4e0 @ 0x1417db4e0
 * 269 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417db543 malloc (import)
 *   0x1417db59e free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417db4e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417db4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db4e0_0) == 24, "");

// 0x1417db4e0 sub_1417db4e0 (269 bytes)
// likely: the result (heuristic)
uint64_t sub_1417db4e0(struct s_1417db4e0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8, *v9, *v10;
    uint64_t v2, v5, v11;
    int64_t v3, v4, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (v1 != NULL) {
        v3 = a1->f0x10_64 - (uint64_t)v1;
        v4 = v3 / 72;
        v1 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0xe38e38e38e38e39) >> 2) >> 63);
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 >= a2) {
        return (uint64_t)v1;
    }
    v5 = v2 * 72;
    v6 = (void *)malloc(v5, v4, v2) /* likely */;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)a1->f0x0_64;
    v9 = v6;
    while (v8 != v7) {
        *(uint128_u *)v9 = *(uint128_u *)v8;
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v8 + 16);
        *(uint128_u *)(v9 + 32) = *(uint128_u *)(v8 + 32);
        *(uint128_u *)(v9 + 48) = *(uint128_u *)(v8 + 48);
        v10 = v8 + 72;
        *(uint64_u *)(v9 + 64) = *(uint64_u *)(v8 + 64);
        v8 = v10;
        v9 = v9 + 72;
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        free(v11, v7) /* likely */;
    }
    a1->f0x10_64 = v5 + (uint64_t)v6;
    v12 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v6;
    v1 = v6 + (uint64_t)(uint32_t)(v12 / 72) * 72;
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
