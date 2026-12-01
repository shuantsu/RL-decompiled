/* sub_1414d7770 @ 0x1414d7770
 * 130 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7795 sub_141536960
 *   0x1414d77ae sub_1414df1d0
 *   0x1414d77ca sub_1414d76e0
 *   0x1414d77dc (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d7770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d7770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1414d7770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7770_0) == 160, "");

struct s_1414df1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d7770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d7770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7770_32) == 8, "");

// 0x1414d7770 sub_1414d7770 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1414d7770(struct s_1414d7770_0 *a1)
{
    struct s_1414df1d0_1 *v1;
    struct s_1414d7770_32 *v2, *v3;
    void *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_20 = (uint64_t)a1;
    local_28 = 0;
    local_10 = 0;
    local_18 = 0;
    do {
    } while (sub_141536960(&local_28) != 0);
    v1 = (struct s_1414df1d0_1 *)local_18;
    if (v1 != NULL) {
        sub_1414df1d0(local_20, v1);
    }
    v2 = (struct s_1414d7770_32 *)a1->f0x98_64;
    while (v2 != NULL) {
        v3 = (struct s_1414d7770_32 *)v2->f0x0_64;
        sub_1414d76e0(v2);
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v2) /* likely */;
        v2 = v3;
    }
    return;
}
