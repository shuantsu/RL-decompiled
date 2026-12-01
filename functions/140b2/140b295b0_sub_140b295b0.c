/* sub_140b295b0 @ 0x140b295b0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b295c1 sub_14052d5f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d31118 slot 1, class_141d3d6c8 slot 1, class_141d47cb8 slot 1, class_141d49ad0 slot 1, class_141d4ac28 slot 1, class_141d4ec40 slot 1
 * vtable slots:
 *   slot 1 of 0x141d31118 vtable_141d31118 [code]
 *   slot 1 of 0x141d3d6c8 vtable_141d3d6c8 [code]
 *   slot 1 of 0x141d47cb8 vtable_141d47cb8 [code]
 *   slot 1 of 0x141d49ad0 vtable_141d49ad0 [code]
 *   slot 1 of 0x141d4ac28 vtable_141d4ac28 [code]
 *   slot 1 of 0x141d4ec40 vtable_141d4ec40 [code]
 * interface:
 *   signature: i8@rax sub_140b295b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b295b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b295b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295b0_0) == 88, "");

struct s_140b295b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b295b0_32) == 136, "");

// 0x140b295b0 sub_140b295b0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140b295b0(struct s_140b295b0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_14052d5f0();
    return v2;
}
