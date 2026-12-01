/* sub_140772530 @ 0x140772530
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140772541 sub_1406c7f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c96c10 slot 1, class_141c96ef0 slot 1, class_141c971d0 slot 1
 * vtable slots:
 *   slot 1 of 0x141c96c10 vtable_141c96c10 [code]
 *   slot 1 of 0x141c96ef0 vtable_141c96ef0 [code]
 *   slot 1 of 0x141c971d0 vtable_141c971d0 [code]
 * interface:
 *   signature: i8@rax sub_140772530(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140772530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140772530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772530_0) == 88, "");

struct s_140772530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772530_32) == 136, "");

// 0x140772530 sub_140772530 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140772530(struct s_140772530_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406c7f20();
    return v2;
}
