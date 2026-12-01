/* sub_1415f31c0 @ 0x1415f31c0
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f31d4 sub_1414923a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f31c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f31c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f31c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f31c0_0) == 104, "");

struct s_1415f31c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414923a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f31c0_32) == 232, "");

struct s_1414923a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f31c0 sub_1415f31c0 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1415f31c0(struct s_1415f31c0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_1414923a0(*(uint64_u *)(a1->f0x60_64 + 224)) + 1;
    return;
}
