/* sub_1405f3110 @ 0x1405f3110
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3121 sub_140600f00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c348f0 slot 1, class_141c34d00 slot 1, class_141c35118 slot 1, class_141c36918 slot 1, class_141c36d18 slot 1, class_141c38920 slot 1, class_141c38d28 slot 1, class_141c39128 slot 1, … (11 in all)
 * vtable slots:
 *   slot 1 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 1 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 1 of 0x141c35118 vtable_141c35118 [code]
 *   slot 1 of 0x141c36918 vtable_141c36918 [code]
 *   slot 1 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 1 of 0x141c38920 vtable_141c38920 [code]
 *   slot 1 of 0x141c38d28 vtable_141c38d28 [code]
 *   slot 1 of 0x141c39128 vtable_141c39128 [code]
 *   slot 1 of 0x141c39938 vtable_141c39938 [code]
 *   slot 1 of 0x141c39d50 vtable_141c39d50 [code]
 *   slot 1 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: i8@rax sub_1405f3110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f3110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3110_0) == 88, "");

struct s_1405f3110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3110_32) == 136, "");

// 0x1405f3110 sub_1405f3110 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1405f3110(struct s_1405f3110_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140600f00();
    return v2;
}
