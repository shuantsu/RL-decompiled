/* sub_140664070 @ 0x140664070
 * 76 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066409c sub_1403a9c70
 *   0x1406640af (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc778 g_1424fc778 read 8
 * interface:
 *   signature: void sub_140664070(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140664070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664070_0) == 8, "");

// 0x140664070 sub_140664070 (76 bytes)
// likely: that there is no result (heuristic)
void sub_140664070(struct s_140664070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_1424fc778;
    shadow_1 = a2 != 0;
    v2 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, v1, 0), &shadow_1, 0) /* likely */;
    return;
}
