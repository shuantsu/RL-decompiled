/* sub_14080fd30 @ 0x14080fd30
 * 87 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080fd4f sub_14094c290
 *   0x14080fd71 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14080fd30(i64 a0@rcx, v128 a1@xmm1 (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080fd30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080fd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080fd30_0) == 304, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x14080fd30 sub_14080fd30 (87 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14080fd30(struct s_14080fd30_0 *a1, uint128_t a2, uint64_t a3)
{
    void *v1;

    if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 3) {
        v1 = (void *)a1->f0x128_64;
        if (v1 != NULL) {
            VCALL(v1, 216)(v1, a1, a2) /* likely */;
        }
    }
    return;
}
