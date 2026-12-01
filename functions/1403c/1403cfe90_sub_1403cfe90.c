/* sub_1403cfe90 @ 0x1403cfe90
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cfea1 sub_140347620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c1a8 slot 1, class_141b54c48 slot 1, class_141b54fb8 slot 1, class_141b698d0 slot 1, class_141b69c40 slot 1, class_141b69fb0 slot 1, class_141b769c8 slot 1, class_141b76d38 slot 1, … (14 in all)
 * vtable slots:
 *   slot 1 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 1 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 1 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 1 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 1 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 1 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 1 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 1 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 1 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 1 of 0x141b77418 vtable_141b77418 [code]
 *   slot 1 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 1 of 0x141b781d8 vtable_141b781d8 [code]
 *   slot 1 of 0x141b78548 vtable_141b78548 [code]
 *   slot 1 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i8@rax sub_1403cfe90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cfe90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403cfe90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfe90_0) == 88, "");

struct s_1403cfe90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfe90_32) == 136, "");

// 0x1403cfe90 sub_1403cfe90 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1403cfe90(struct s_1403cfe90_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140347620();
    return v2;
}
