/* sub_141726260 @ 0x141726260
 * 244 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417262c2 malloc (import)
 *   0x141726306 free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141726260(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141726260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141726260_0) == 24, "");

// 0x141726260 sub_141726260 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_141726260(struct s_141726260_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v10, v12;
    int64_t v3, v4, v13;
    void *v7, *v8, *v11;

    v1 = a1->f0x0_64;
    v2 = a2;
    if (v1 != 0) {
        v3 = a1->f0x10_64 - v1;
        v4 = v3 / 12;
        v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 >= a2) {
        return v1;
    }
    v5 = v2 * 12;
    v6 = malloc(v5, v4, v2) /* likely */;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)a1->f0x0_64;
    if (v8 == v7) {
        v9 = __clobbered_rdx;
    } else {
        v10 = v6 + 8;
        do {
            *(uint32_u *)(v10 - 8) = *(uint32_u *)v8;
            v9 = v10 + 12;
            *(uint32_u *)(v10 - 4) = *(uint32_u *)(v8 + 4);
            v11 = v8 + 12;
            *(uint32_u *)v10 = *(uint32_u *)(v8 + 8);
            v8 = v11;
            v10 = v9;
        } while (v8 != v7);
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        free(v12, v9, v7) /* likely */;
    }
    a1->f0x10_64 = v5 + v6;
    v13 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = v6;
    v1 = v6 + (uint64_t)(uint32_t)(v13 / 12) * 12;
    a1->f0x8_64 = v1;
    return v1;
}
