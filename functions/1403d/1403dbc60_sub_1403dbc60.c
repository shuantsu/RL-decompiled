/* sub_1403dbc60 @ 0x1403dbc60
 * 45 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dbc70 sub_1403b6a50
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b78d40 slot 13, class_141d665b8 slot 13
 * vtable slots:
 *   slot 13 of 0x141b78d40 vtable_141b78d40 [code]
 *   slot 13 of 0x141d665b8 vtable_141d665b8 [code]
 * interface:
 *   signature: i64@rax sub_1403dbc60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dbc60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbc60_1) == 8, "");

struct class_141d8c390; /* likely: a class, its layout is in types.h */

// 0x1403dbc60 sub_1403dbc60 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_1403dbc60(struct class_141d8c390 *a1, struct s_1403dbc60_1 *a2)
{
    sub_1403b6a50(a1, a2);
    return VCALL(a2, 7)(a2, (void *)a1 + 96) /* likely */;
}
