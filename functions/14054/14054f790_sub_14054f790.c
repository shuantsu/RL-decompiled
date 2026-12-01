/* sub_14054f790 @ 0x14054f790
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054f7a1 sub_1404893b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b80ed0 slot 1, class_141bdfd40 slot 1, class_141bf1718 slot 1, class_141bf1988 slot 1, class_141bf1bf8 slot 1
 * vtable slots:
 *   slot 1 of 0x141b80ed0 vtable_141b80ed0 [code]
 *   slot 1 of 0x141bdfd40 vtable_141bdfd40 [code]
 *   slot 1 of 0x141bf1718 vtable_141bf1718 [code]
 *   slot 1 of 0x141bf1988 vtable_141bf1988 [code]
 *   slot 1 of 0x141bf1bf8 vtable_141bf1bf8 [code]
 * interface:
 *   signature: i8@rax sub_14054f790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14054f790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f790_0) == 88, "");

struct s_14054f790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f790_32) == 136, "");

// 0x14054f790 sub_14054f790 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14054f790(struct s_14054f790_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1404893b0();
    return v2;
}
