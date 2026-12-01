/* sub_1405d07a0 @ 0x1405d07a0
 * 108 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d07d0 free (import)
 *   0x1405d0800 free (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d07a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d07a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d07a0_0) == 96, "");

// 0x1405d07a0 sub_1405d07a0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1405d07a0(struct s_1405d07a0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v7, v9;
    void *v4, *v6, *v8;

    v1 = a1->f0x50_64;
    v2 = a1->f0x58_64;
    v3 = a1->f0x48_64 < v1 ? a1->f0x48_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, v4) /* likely */;
    v5 = a1->f0x30_64;
    v6 = (void *)a1->f0x38_64;
    v7 = a1->f0x28_64 < v5 ? a1->f0x28_64 : v5;
    if (v7 != 0) {
        v8 = v6 + (v7 << 2);
        for (;;) {
            v8 = v8 - 4;
            *(uint32_u *)v8 = 0;
            v9 = v7 - 1;
            if (v7 != 1) {
                v7 = v9;
            } else {
                v7 = v9;
                break;
            }
        }
    }
    free(v6, v7) /* likely */;
    return;
}
