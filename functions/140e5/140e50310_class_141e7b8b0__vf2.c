/* class_141e7b8b0::vf2 @ 0x140e50310
 * name: class_141e7b8b0::vf2 (vtable); C name class_141e7b8b0__vf2
 * 24 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140e5c780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e7b8b0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b8b0 vtable_141e7b8b0 [code]
 * interface:
 *   signature: void class_141e7b8b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e50310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50310_1) == 40, "");

struct class_141e7b8b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e50310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50310_32) == 33, "");

struct s_140e50310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_140e5c780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50310_33) == 552, "");

struct s_140e5c780_0; /* likely: accessed elsewhere (types.h) */

// 0x140e50310 class_141e7b8b0__vf2 (24 bytes)
// likely: that there is no result (heuristic)
void class_141e7b8b0__vf2(struct class_141e7b8b0 *this, struct s_140e50310_1 *a2)
{
    sub_140e5c780(*(uint64_u *)(this->f0x10_64 + 544), *(uint8_t *)(a2->f0x20_64 + 32)); return;
}
