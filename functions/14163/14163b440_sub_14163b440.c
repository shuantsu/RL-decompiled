/* sub_14163b440 @ 0x14163b440
 * 74 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b461 sub_14163b440
 *   0x14163b475 sub_1416394b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14163b440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b440_0) == 48, "");

struct s_1416394b0_2; /* likely: accessed elsewhere (types.h) */

// 0x14163b440 sub_14163b440 (74 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163b440(struct s_14163b440_0 *a1, void *a2, struct s_1416394b0_2 *a3)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)sub_14163b440(v1, a2, a3) /* likely */;
        if (v2 != NULL) {
            return v2;
        }
    }
    v2 = (void *)sub_1416394b0((void *)a1 + 48, a2, a3);
    return v2;
}
