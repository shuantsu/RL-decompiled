/* sub_141726190 @ 0x141726190
 * 200 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417261d5 malloc (import)
 *   0x14172621d free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141726190(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417257b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141726190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141726190_0) == 24, "");

// 0x141726190 sub_141726190 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141726190(struct s_141726190_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v9, v10;
    uint32_t v2;
    void *v4, *v5, *v8;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = (uint64_t)a2 << 2;
    v4 = (void *)malloc(v3) /* likely */;
    v5 = (void *)a1->f0x0_64;
    v6 = (uint64_t)v5 > a1->f0x8_64 ? 0 : (a1->f0x8_64 - (uint64_t)v5 + 3) >> 2;
    v7 = 0;
    v8 = v4;
    while (v7 != v6) {
        v7 = v7 + 1;
        *(uint32_u *)v8 = *(uint32_u *)v5;
        v8 = v8 + 4;
        v5 = v5 + 4;
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        free(v9, v5, v8, v6) /* likely */;
    }
    a1->f0x10_64 = v3 + (uint64_t)v4;
    v10 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 2);
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4 + (v10 << 2);
    return;
}
