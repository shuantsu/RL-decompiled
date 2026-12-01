/* sub_141421970 @ 0x141421970
 * 168 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414219a4 sub_141385ce0
 *   0x1414219bb memcpy (import)
 *   0x1414219e6 sub_141385ce0
 *   0x1414219f7 sub_141385ce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141421970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14141f760_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141421970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421970_1) == 32, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141421970 sub_141421970 (168 bytes)
// likely: that there is no result (heuristic)
void sub_141421970(void *a1, struct s_141421970_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x10_64;
    if (a3 >= v1) {
        if (a2->f0x18_64 == 0) {
            a2->f0x10_64 = 16;
            a2->f0x18_64 = sub_141385ce0(*(uint64_u *)a1, 128);
        } else {
            v2 = sub_141385ce0(*(uint64_u *)a1, v1 << 4);
            memcpy(v2, a2->f0x18_64, a2->f0x8_64 << 3) /* likely */;
            v3 = a2->f0x10_64 << 1;
            a2->f0x18_64 = v2;
            a2->f0x10_64 = v3;
        }
    }
    v4 = sub_141385ce0(*(uint64_u *)a1, 384);
    *(uint64_u *)(a2->f0x18_64 + (a3 << 3)) = v4;
    a2->f0x8_64 = a2->f0x8_64 + 1;
    return;
}
