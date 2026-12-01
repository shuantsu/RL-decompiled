/* sub_1405429e0 @ 0x1405429e0
 * 21 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405429e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405429e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405429e0_0) == 608, "");

// 0x1405429e0 sub_1405429e0 (21 bytes)
// likely: that there is no result (heuristic)
void sub_1405429e0(struct s_1405429e0_0 *a1, float a2, float a3)
{
    a1->f0x258_32 = as_u32(a3);
    a1->f0x25c_32 = as_u32(a2);
    sub_1405d54c0(a1); return;
}
