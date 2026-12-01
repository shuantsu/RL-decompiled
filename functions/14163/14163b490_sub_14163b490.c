/* sub_14163b490 @ 0x14163b490
 * 58 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b4a9 sub_14163b490
 *   0x14163b4ba sub_1416395f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14163b490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b490_0) == 48, "");

struct s_1416395f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14163b490 sub_14163b490 (58 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163b490(struct s_14163b490_0 *a1, struct s_1416395f0_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)sub_14163b490(v1, a2) /* likely */;
        if (v2 != NULL) {
            return v2;
        }
    }
    v2 = (void *)sub_1416395f0((void *)a1 + 48, a2);
    return v2;
}
