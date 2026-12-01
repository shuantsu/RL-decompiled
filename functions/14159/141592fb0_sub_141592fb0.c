/* sub_141592fb0 @ 0x141592fb0
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141628140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142031370 slot 11, class_1420314b0 slot 11
 * vtable slots:
 *   slot 11 of 0x142031370 vtable_142031370 [code]
 *   slot 11 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: void sub_141592fb0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141592fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141592fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592fb0_0) == 104, "");

struct s_141592fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592fb0_32) == 110, "");

// 0x141592fb0 sub_141592fb0 (17 bytes)
// likely: that there is no result (heuristic)
void sub_141592fb0(struct s_141592fb0_0 *a1)
{
    struct s_141592fb0_32 *v1;

    v1 = (struct s_141592fb0_32 *)a1->f0x60_64;
    sub_141628140((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2)); return;
}
