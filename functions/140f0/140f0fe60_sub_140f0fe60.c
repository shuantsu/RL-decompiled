/* sub_140f0fe60 @ 0x140f0fe60
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0fe71 sub_140f4b0e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ea0bf0 slot 1, class_141ea1e00 slot 1, class_141ea4598 slot 1
 * vtable slots:
 *   slot 1 of 0x141ea0bf0 vtable_141ea0bf0 [code]
 *   slot 1 of 0x141ea1e00 vtable_141ea1e00 [code]
 *   slot 1 of 0x141ea4598 vtable_141ea4598 [code]
 * interface:
 *   signature: i8@rax sub_140f0fe60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0fe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0fe60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fe60_0) == 88, "");

struct s_140f0fe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fe60_32) == 136, "");

// 0x140f0fe60 sub_140f0fe60 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140f0fe60(struct s_140f0fe60_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140f4b0e0();
    return v2;
}
