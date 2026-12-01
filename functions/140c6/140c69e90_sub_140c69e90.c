/* sub_140c69e90 @ 0x140c69e90
 * 163 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df6c0, unwind sub_1419df6d0
 * calls:
 *   0x140c69eca (indirect)
 *   0x140c69ef8 (indirect)
 *   0x140c69f1e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140c69e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c69e90_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140c69e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69e90_0) == 64, "");

struct s_140c69e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69e90_1) == 64, "");

// 0x140c69e90 sub_140c69e90 (163 bytes)
// likely: the result (heuristic)
struct s_140c69e90_0 *sub_140c69e90(struct s_140c69e90_0 *a1, struct s_140c69e90_1 *a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    v1 = a2->f0x10_64;
    a1->f0x10_64 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 210)(v2, v1) /* likely */;
    }
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = a2->f0x20_64;
    v3 = a2->f0x28_64;
    a1->f0x28_64 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 207)(v4, v3) /* likely */;
    }
    a1->f0x30_64 = a2->f0x30_64;
    v5 = a2->f0x38_64;
    a1->f0x38_64 = v5;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 204)(v6, v5) /* likely */;
    }
    return a1;
}
