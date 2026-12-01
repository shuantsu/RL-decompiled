/* sub_140f10900 @ 0x140f10900
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f10911 sub_140f4f040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ece630 slot 1, class_141ece8a0 slot 1, class_141eceb10 slot 1, class_141eced80 slot 1, class_141eceff0 slot 1, class_141ecf260 slot 1, class_141ecf4d0 slot 1, class_141ecf740 slot 1, … (12 in all)
 * vtable slots:
 *   slot 1 of 0x141ece630 vtable_141ece630 [code]
 *   slot 1 of 0x141ece8a0 vtable_141ece8a0 [code]
 *   slot 1 of 0x141eceb10 vtable_141eceb10 [code]
 *   slot 1 of 0x141eced80 vtable_141eced80 [code]
 *   slot 1 of 0x141eceff0 vtable_141eceff0 [code]
 *   slot 1 of 0x141ecf260 vtable_141ecf260 [code]
 *   slot 1 of 0x141ecf4d0 vtable_141ecf4d0 [code]
 *   slot 1 of 0x141ecf740 vtable_141ecf740 [code]
 *   slot 1 of 0x141ecf9b0 vtable_141ecf9b0 [code]
 *   slot 1 of 0x141ecfe90 vtable_141ecfe90 [code]
 *   slot 1 of 0x141ed0100 vtable_141ed0100 [code]
 *   slot 1 of 0x141ed1290 vtable_141ed1290 [code]
 * interface:
 *   signature: i8@rax sub_140f10900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f10900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10900_0) == 88, "");

struct s_140f10900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10900_32) == 136, "");

// 0x140f10900 sub_140f10900 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140f10900(struct s_140f10900_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140f4f040();
    return v2;
}
