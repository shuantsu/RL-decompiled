/* sub_1403e8c20 @ 0x1403e8c20
 * 145 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e8c6f (indirect)
 *   0x1403e8c9f (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e8c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e8b80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403e8c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e8c20_0) == 16, "");

struct s_1403e8c20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e8c20_2) == 84, "");

// 0x1403e8c20 sub_1403e8c20 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1403e8c20(struct s_1403e8c20_0 *a1, void *a2, struct s_1403e8c20_2 *a3)
{
    uint64_t v1, v2;
    int32_t v3, v4;

    v1 = *(int32_u *)a2 + *(uint64_u *)a1->f0x8_64;
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, v1, 4) /* likely */;
        *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
        return;
    }
    v2 = v1 + 3;
    v3 = 3;
    do {
        VCALL(a3, 1)(a3, v2, 1) /* likely */;
        v4 = v3 - 1;
        v2 = v2 - 1;
        v3 = v4;
    } while (v3 > -1);
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    return;
}
