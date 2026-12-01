/* sub_141560e80 @ 0x141560e80
 * 114 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560ec2 sub_141560d30
 *   0x141560ed7 sub_14154f730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141560e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141560e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560e80_0) == 104, "");

struct s_141560e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560e80_1) == 104, "");

// 0x141560e80 sub_141560e80 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141560e80(struct s_141560e80_0 *a1, struct s_141560e80_1 *a2)
{
    if ((void *)a1 != a2) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_64 = a2->f0x10_64;
        sub_141560d30((void *)a1 + 88, a2->f0x60_64, (void *)a2 + 88);
        a1->f0x60_64 = a2->f0x60_64;
        sub_14154f730((void *)a1 + 56, (void *)a2 + 56);
    }
    return;
}
