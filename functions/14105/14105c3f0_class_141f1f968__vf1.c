/* class_141f1f968::vf1 @ 0x14105c3f0
 * name: class_141f1f968::vf1 (vtable); C name class_141f1f968__vf1
 * 103 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c418 sub_14104dbf0
 *   0x14105c44a sub_14104dc40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f968 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1f968 vtable_141f1f968 [code]
 * interface:
 *   signature: void class_141f1f968__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f968; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14105c3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c3f0_32) == 24, "");

// 0x14105c3f0 class_141f1f968__vf1 (103 bytes)
// likely: that there is no result (heuristic)
void class_141f1f968__vf1(struct class_141f1f968 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14105c3f0_32 *v1;
    uint64_t v2, v3;
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_58[88];

    sub_14104dbf0(local_58, this->f0x8_64, a2, a3, a4, a5);
    v1 = (struct s_14105c3f0_32 *)a6;
    v2 = a7;
    v3 = v1->f0x10_64;
    local_78 = *(uint128_u *)v1;
    local_68 = v3;
    sub_14104dc40(local_58, &local_78, v2, a3) /* likely */;
    return;
}
