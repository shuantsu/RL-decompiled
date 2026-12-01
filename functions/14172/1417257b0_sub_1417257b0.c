/* sub_1417257b0 @ 0x1417257b0
 * 216 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141725812 sub_141726190
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417257b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417257b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417257b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417257b0_0) == 24, "");

// 0x1417257b0 sub_1417257b0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1417257b0(struct s_1417257b0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5;
    void *v7, *v8, *v9, *v10;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = (int64_t)(a1->f0x10_64 - v3) >> 2;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)((a1->f0x8_64 - v3) >> 2) + a3;
    if (v4 < v5) {
        sub_141726190(a1, v5 << 1);
        a2 = (void *)(a1->f0x0_64 + ((int64_t)((uint64_t)a2 - v3) >> 2 << 2));
    }
    v6 = v2 << 2;
    v7 = a2 - 4;
    v8 = (void *)(a1->f0x8_64 - 4);
    v9 = v8 + v6;
    while (v8 != v7) {
        v10 = v8 - 4;
        *(uint32_u *)v9 = *(uint32_u *)v8;
        v8 = v10;
        v9 = v9 - 4;
    }
    if (!v1) {
        for (;;) {
            *(uint32_u *)a2 = *(uint32_u *)a4;
            if ((uint32_t)v2 != 1) {
                a2 = a2 + 4;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + v6;
    return;
}
