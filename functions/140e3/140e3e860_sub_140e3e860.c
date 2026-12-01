/* sub_140e3e860 @ 0x140e3e860
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3e871 sub_140e62de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e6b070 slot 1, class_141e6b2e0 slot 1, class_141e6b558 slot 1, class_141e6b7c8 slot 1, class_141e6ba38 slot 1, class_141e6bca8 slot 1, class_141e6bf20 slot 1, class_141e6c190 slot 1, … (11 in all)
 * vtable slots:
 *   slot 1 of 0x141e6b070 vtable_141e6b070 [code]
 *   slot 1 of 0x141e6b2e0 vtable_141e6b2e0 [code]
 *   slot 1 of 0x141e6b558 vtable_141e6b558 [code]
 *   slot 1 of 0x141e6b7c8 vtable_141e6b7c8 [code]
 *   slot 1 of 0x141e6ba38 vtable_141e6ba38 [code]
 *   slot 1 of 0x141e6bca8 vtable_141e6bca8 [code]
 *   slot 1 of 0x141e6bf20 vtable_141e6bf20 [code]
 *   slot 1 of 0x141e6c190 vtable_141e6c190 [code]
 *   slot 1 of 0x141e6c8e0 vtable_141e6c8e0 [code]
 *   slot 1 of 0x141e6cb50 vtable_141e6cb50 [code]
 *   slot 1 of 0x141e6cdc0 vtable_141e6cdc0 [code]
 * interface:
 *   signature: i8@rax sub_140e3e860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3e860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3e860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e860_0) == 88, "");

struct s_140e3e860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e860_32) == 136, "");

// 0x140e3e860 sub_140e3e860 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140e3e860(struct s_140e3e860_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140e62de0();
    return v2;
}
