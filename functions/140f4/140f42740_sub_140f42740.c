/* sub_140f42740 @ 0x140f42740
 * 107 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42757 sub_14094d1d0
 *   0x140f42786 sub_1403a9c70
 *   0x140f42799 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc730 g_1424fc730 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f42740(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f42740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42740_32) == 8, "");

// 0x140f42740 sub_140f42740 (107 bytes)
// likely: that there is no result (heuristic)
void sub_140f42740(uint64_t a1, float a2)
{
    struct s_140f42740_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140f42740_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = *(uint64_u *)&g_1424fc730;
        shadow_2 = as_u32(a2);
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &shadow_2, 0) /* likely */;
    }
    return;
}
