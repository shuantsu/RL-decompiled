/* sub_14095c790 @ 0x14095c790
 * 86 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095c7c6 sub_1403a9c70
 *   0x14095c7d9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc090 g_1424fc090 read 8
 * interface:
 *   signature: void sub_14095c790(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095c790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2752];
    uint8_t f0xac8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c790_0) == 2761, "");

// 0x14095c790 sub_14095c790 (86 bytes)
// likely: that there is no result (heuristic)
void sub_14095c790(struct s_14095c790_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17

    shadow_1_1 = a1->f0xac8_8;
    v1 = (void *)a1->f0x0_64;
    a1->f0xac8_8 = a2;
    shadow_1 = a2;
    v2 = *(uint64_u *)(v1 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc090, 0), &shadow_1, 0) /* likely */;
    return;
}
