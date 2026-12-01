/* sub_1416c7ff0 @ 0x1416c7ff0
 * 70 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7ff9 sub_1416c7c00
 *   0x1416c8018 sub_1416c7e20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7c00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416c7ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7ff0_0) == 40, "");

struct s_1416c7c00_1; /* likely: accessed elsewhere (types.h) */

// 0x1416c7ff0 sub_1416c7ff0 (70 bytes)
// likely: the result (heuristic)
void *sub_1416c7ff0(struct s_1416c7ff0_0 *a1, struct s_1416c7c00_1 *a2, uint64_t a3, uint64_t a4)
{
    if (sub_1416c7c00(a1, a2, a3, a4) != 0) {
        if (a1->f0x18_64 == a1->f0x10_64) {
            if ((uint8_t)sub_1416c7e20(a1) == 0) {
                return NULL;
            }
        }
        *(uint8_t *)a1->f0x18_64 = 0;
        a1->f0x18_64 = a1->f0x18_64 + 1;
        return (void *)a1->f0x20_64;
    }
    return NULL;
}
