/* sub_14070f290 @ 0x14070f290
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f2a1 sub_1406c51e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 1, class_141c83e20 slot 1, class_141c84178 slot 1, class_141c844d0 slot 1, class_141c84828 slot 1, class_141c86080 slot 1, class_141c872b8 slot 1, class_141c87610 slot 1, … (13 in all)
 * vtable slots:
 *   slot 1 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 1 of 0x141c83e20 vtable_141c83e20 [code]
 *   slot 1 of 0x141c84178 vtable_141c84178 [code]
 *   slot 1 of 0x141c844d0 vtable_141c844d0 [code]
 *   slot 1 of 0x141c84828 vtable_141c84828 [code]
 *   slot 1 of 0x141c86080 vtable_141c86080 [code]
 *   slot 1 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 1 of 0x141c87610 vtable_141c87610 [code]
 *   slot 1 of 0x141c87d68 vtable_141c87d68 [code]
 *   slot 1 of 0x141c880c0 vtable_141c880c0 [code]
 *   slot 1 of 0x141c88460 vtable_141c88460 [code]
 *   slot 1 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 1 of 0x141c89fd8 vtable_141c89fd8 [code]
 * interface:
 *   signature: i8@rax sub_14070f290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070f290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070f290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f290_0) == 88, "");

struct s_14070f290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f290_32) == 136, "");

// 0x14070f290 sub_14070f290 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14070f290(struct s_14070f290_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406c51e0();
    return v2;
}
