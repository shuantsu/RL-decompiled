/* sub_1413c5a60 @ 0x1413c5a60
 * 131 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5a97 (indirect)
 *   0x1413c5ac6 sub_1413c6080
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c5a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1413c5a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5a60_0) == 16, "");

struct s_1413c5a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5a60_1) == 16, "");

// 0x1413c5a60 sub_1413c5a60 (131 bytes)
// likely: the result (heuristic)
struct s_1413c5a60_0 *sub_1413c5a60(struct s_1413c5a60_0 *a1, struct s_1413c5a60_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x0_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        if (((uint8_t)v1 & 1) != 0) {
            v3 = (void *)(v1 & 0xfffffffffffffffe);
            VCALL(v3, 1)(v3, v2, 1) /* likely */;
            a1->f0x0_64 = a2->f0x0_64;
            a1->f0x8_64 = a2->f0x8_64;
            return a1;
        }
        a1->f0x8_64 = sub_1413c6080(a1, v2 + 4, v1 >> 1, 0) /* likely */;
        a1->f0x0_64 = a2->f0x0_64;
    }
    return a1;
}
