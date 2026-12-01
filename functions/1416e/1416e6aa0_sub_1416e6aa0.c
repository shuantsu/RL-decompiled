/* sub_1416e6aa0 @ 0x1416e6aa0
 * 66 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e6ad6 sub_1416e9160
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x142060a98 "IDN support not present, can't parse Unicode domains\n"
 * interface:
 *   signature: i32@rax sub_1416e6aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e6aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6aa0_1) == 32, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e6aa0 sub_1416e6aa0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1416e6aa0(void *a1, struct s_1416e6aa0_1 *a2)
{
    struct s_1416e9160_0 *v1;
    void *v2;
    uint8_t v3, v5;
    int8_t v4;

    v1 = *(ptr_u *)a1;
    v2 = (void *)a2->f0x10_64;
    a2->f0x18_64 = (uint64_t)v2;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3;
    for (;;) {
        v2 = v2 + 1;
        if (v4 < 0) break;
        v5 = *(uint8_t *)v2;
        if (v5 == 0) {
            return 0;
        }
        v4 = v5;
    }
    sub_1416e9160(v1, "IDN support not present, can't parse Unicode domains\n", v1) /* likely */;
    return 0;
}
