/* sub_141374750 @ 0x141374750
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374780 sub_141375e80
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_141374750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374750_0) == 8, "");

// 0x141374750 sub_141374750 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141374750(struct s_141374750_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = a2 != NULL ? a2 : (void *)&g_141f45ceb;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(v1 + v2) != 0);
    sub_141375e80(a1, v2);
    memcpy(a1->f0x0_64, v1, v2) /* likely */; return;
}
