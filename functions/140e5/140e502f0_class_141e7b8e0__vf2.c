/* class_141e7b8e0::vf2 @ 0x140e502f0
 * name: class_141e7b8e0::vf2 (vtable); C name class_141e7b8e0__vf2
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d025d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e7b8e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b8e0 vtable_141e7b8e0 [code]
 * interface:
 *   signature: void class_141e7b8e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e502f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e502f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e502f0_1) == 40, "");

struct class_141e7b8e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e502f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e502f0_32) == 33, "");

struct s_140d025d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e502f0 class_141e7b8e0__vf2 (17 bytes)
// likely: that there is no result (heuristic)
void class_141e7b8e0__vf2(struct class_141e7b8e0 *this, struct s_140e502f0_1 *a2)
{
    sub_140d025d0(this->f0x10_64, *(uint8_t *)(a2->f0x20_64 + 32)); return;
}
