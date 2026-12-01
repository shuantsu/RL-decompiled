/* class_141cdc0e8::vf95 @ 0x1408cc880
 * name: class_141cdc0e8::vf95 (vtable); C name class_141cdc0e8__vf95
 * 29 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1408c4f80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdc0e8 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: void class_141cdc0e8__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc880_1) == 12, "");

struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x128_32 */

// 0x1408cc880 class_141cdc0e8__vf95 (29 bytes)
// likely: that there is no result (heuristic)
void class_141cdc0e8__vf95(struct class_141cdc0e8 *this, struct s_1408cc880_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    this->f0x120_64 = a2->f0x0_64;
    this->f0x128_32 = v1;
    sub_1408c4f80(this, 0.0f); return;
}
