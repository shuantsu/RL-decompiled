/* sub_140670960 @ 0x140670960
 * 78 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140670995 (indirect)
 *   0x14067099a sub_1406536a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140670960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406536a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140670960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140670960_1) == 48, "");

struct s_1406536a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140670960 sub_140670960 (78 bytes)
// likely: that there is no result (heuristic)
void sub_140670960(struct s_1406536a0_0 *a1, struct s_140670960_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    sub_1406536a0(a1, /*out xmm0*/ &v4);
    *(uint32_u *)a3 = v4;
    return;
}
