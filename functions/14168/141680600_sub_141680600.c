/* sub_141680600 @ 0x141680600
 * 268 bytes, 19 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680628 sub_14140f200
 *   0x141680655 memmove (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141680600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141680600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680600_0) == 16, "");

// 0x141680600 sub_141680600 (268 bytes)
// likely: that there is no result (heuristic)
void sub_141680600(struct s_141680600_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    sub_14140f200(a1, a1->f0x8_64 + a3);
    v1 = a1->f0x8_64;
    if (a2 < v1 - a3) {
        v2 = a1->f0x0_64;
        memmove(v2 + ((a2 + a3) << 3), v2 + (a2 << 3), (v1 - a2 - a3) << 3, v2) /* likely */;
    }
    if (a3 < 4) {
        v3 = 0;
    } else {
        v4 = ((a3 - 4) >> 2) + 1;
        v5 = a2 << 3;
        v6 = v4;
        do {
            v7 = a1->f0x0_64 + v5;
            if (v7 != 0) {
                *(uint64_u *)v7 = *(uint64_u *)a4;
            }
            v8 = a1->f0x0_64 + 8 + v5;
            if (v8 != 0) {
                *(uint64_u *)v8 = *(uint64_u *)a4;
            }
            v9 = a1->f0x0_64 + 16 + v5;
            if (v9 != 0) {
                *(uint64_u *)v9 = *(uint64_u *)a4;
            }
            v10 = a1->f0x0_64 + 24 + v5;
            if (v10 != 0) {
                *(uint64_u *)v10 = *(uint64_u *)a4;
            }
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = v4 << 2;
    }
    if (v3 >= a3) {
        return;
    }
    v11 = (v3 + a2) << 3;
    v12 = a3 - v3;
    do {
        v13 = a1->f0x0_64 + v11;
        if (v13 != 0) {
            *(uint64_u *)v13 = *(uint64_u *)a4;
        }
        v11 = v11 + 8;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
