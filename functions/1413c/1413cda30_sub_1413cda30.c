/* sub_1413cda30 @ 0x1413cda30
 * 31 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413cda30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cda30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413cda30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cda30_0) == 16, "");

struct s_1413cda30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cda30_1) == 32, "");

// 0x1413cda30 sub_1413cda30 (31 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413cda30(struct s_1413cda30_0 *a1, struct s_1413cda30_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (void *)a2->f0x18_64;
    return VCALL(v2, 8)(v2, (void *)a1 + 24, a2) /* likely */;
}
