/* sub_1404f2790 @ 0x1404f2790
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f279c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404f2790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f2790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2790_32) == 212, "");

// 0x1404f2790 sub_1404f2790 (44 bytes)
// likely: the result (heuristic)
int32_t sub_1404f2790(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)(int32_t)VCALL(a1, 112)(a1) /* likely */ << 3) + 2032) + 208) & 1;
    return v1;
}
