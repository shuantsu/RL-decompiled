/* class_1420614e8::vf3 @ 0x1416ec2f0
 * name: class_1420614e8::vf3 (vtable); C name class_1420614e8__vf3
 * 30 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416e8f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420614e8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420614e8 vtable_1420614e8 [code]
 * interface:
 *   signature: i32@rax class_1420614e8__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420614e8; /* likely: a class, its layout is in types.h */

struct s_1416ec2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1627];
    uint8_t f0x65b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec2f0_32) == 1628, "");

// 0x1416ec2f0 class_1420614e8__vf3 (30 bytes)
// likely: the result (heuristic)
int32_t class_1420614e8__vf3(struct class_1420614e8 *this, uint64_t a2, void *a3, uint64_t a4)
{
    if (a4 == 0 || *(uint8_t *)((uint64_t)this->vt + 1627) != 0) {
        return 0;
    }
    return sub_1416e8f00(this, 1, a3, a4);
}
