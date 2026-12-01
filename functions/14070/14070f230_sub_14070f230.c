/* sub_14070f230 @ 0x14070f230
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f241 sub_1406c5460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c84c28 slot 1, class_141c84fc8 slot 1, class_141c85320 slot 1, class_141c85678 slot 1, class_141c859d0 slot 1, class_141c85d28 slot 1, class_141c864b0 slot 1, class_141c868b0 slot 1, … (10 in all)
 * vtable slots:
 *   slot 1 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 1 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 1 of 0x141c85320 vtable_141c85320 [code]
 *   slot 1 of 0x141c85678 vtable_141c85678 [code]
 *   slot 1 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 1 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 1 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 1 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 1 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 1 of 0x141c86f60 vtable_141c86f60 [code]
 * interface:
 *   signature: i8@rax sub_14070f230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070f230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070f230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f230_0) == 88, "");

struct s_14070f230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f230_32) == 136, "");

// 0x14070f230 sub_14070f230 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14070f230(struct s_14070f230_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406c5460();
    return v2;
}
