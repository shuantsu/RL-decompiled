/* sub_1405d0810 @ 0x1405d0810
 * 108 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0840 free (import)
 *   0x1405d0870 free (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d0810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d0810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1405d0810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0810_0) == 88, "");

// 0x1405d0810 sub_1405d0810 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1405d0810(struct s_1405d0810_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;

    v1 = a1->f0x48_64;
    v2 = a1->f0x50_64;
    v3 = a1->f0x40_64 < v1 ? a1->f0x40_64 : v1;
    if (v3 != 0) {
        v4 = (void *)(v2 + v3);
        for (;;) {
            v4 = v4 - 1;
            *(uint8_t *)v4 = 0;
            v5 = v3 - 1;
            if (v3 != 1) {
                v3 = v5;
            } else {
                v3 = v5;
                break;
            }
        }
    }
    free(v2, v3) /* likely */;
    v6 = a1->f0x28_64;
    v7 = a1->f0x30_64;
    v8 = a1->f0x20_64 < v6 ? a1->f0x20_64 : v6;
    v9 = (void *)(v7 + v8);
    while (v8 != 0) {
        v9 = v9 - 1;
        *(uint8_t *)v9 = 0;
        v8 = v8 - 1;
    }
    free(v7, v9) /* likely */;
    return;
}
