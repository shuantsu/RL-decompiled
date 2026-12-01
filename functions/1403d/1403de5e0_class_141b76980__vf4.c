/* class_141b76980::vf4 @ 0x1403de5e0
 * name: class_141b76980::vf4 (vtable); C name class_141b76980__vf4
 * 82 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de5f0 char const* std::_Syserror_map(int) (import)
 *   0x1403de611 strlen (import)
 *   0x1403de61f sub_1403c57e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b76980 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b76980 vtable_141b76980 [code]
 * interface:
 *   signature: i64@rax class_141b76980__vf4(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403de5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de5e0_1) == 32, "");

// 0x1403de5e0 class_141b76980__vf4 (82 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_1403de5e0_1 *class_141b76980__vf4(uint64_t a1, struct s_1403de5e0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = std__Syserror_map(a3) /* likely */;
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    sub_1403c57e0(a2, v1, strlen(v1) /* likely */);
    return a2;
}
