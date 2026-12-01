/* class_141b81c88::vf78 @ 0x1403f57a0
 * name: class_141b81c88::vf78 (vtable); C name class_141b81c88__vf78
 * 91 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f57b1 sub_14040c810
 *   0x1403f57b9 sub_1403ada40
 *   0x1403f57e5 sub_1403b9410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b81c88 (slot 78, overrides class_141b814c0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141b81c88 vtable_141b81c88 [code]
 * interface:
 *   signature: void class_141b81c88__vf78()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403f57a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f57a0_32) == 118, "");

// 0x1403f57a0 class_141b81c88__vf78 (91 bytes)
// likely: that there is no result (heuristic)
void class_141b81c88__vf78(void)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    uint64_t local_18;

    local_18 = 0;
    v1 = (struct s_1403b9410_0 *)sub_14040c810();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    *(uint16_u *)(sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0) + 116) = 256;
    return;
}
