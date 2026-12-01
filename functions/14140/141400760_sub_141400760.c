/* sub_141400760 @ 0x141400760
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141400780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012cc8 slot 10, class_142012f08 slot 10
 * vtable slots:
 *   slot 10 of 0x142012cc8 vtable_142012cc8 [code]
 *   slot 10 of 0x142012f08 vtable_142012f08 [code]
 * interface:
 *   signature: i64@rax sub_141400760(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141400760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141400760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400760_0) == 72, "");

struct s_141400760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400760_32) == 44, "");

// 0x141400760 sub_141400760 (21 bytes)
// likely: the result (heuristic)
uint64_t sub_141400760(struct s_141400760_0 *a1, uint32_t a2)
{
    struct s_141400760_32 *v1;

    v1 = (struct s_141400760_32 *)a1->f0x40_64;
    if (v1 == NULL || a2 >= v1->f0x28_32) {
        return 0;
    }
    return sub_141400780(v1, a2);
}
