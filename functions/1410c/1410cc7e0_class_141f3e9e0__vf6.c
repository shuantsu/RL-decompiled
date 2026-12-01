/* class_141f3e9e0::vf6 @ 0x1410cc7e0
 * name: class_141f3e9e0::vf6 (vtable); C name class_141f3e9e0__vf6
 * 40 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410cc810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3e9e0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3e9e0 vtable_141f3e9e0 [code]
 * interface:
 *   signature: void class_141f3e9e0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cc7e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc7e0_3) == 24, "");

struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x2c_32 */

struct s_1410cc7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cc7e0_32) == 12, "");

// 0x1410cc7e0 class_141f3e9e0__vf6 (40 bytes)
// likely: that there is no result (heuristic)
void class_141f3e9e0__vf6(struct class_141f3e9e0 *this, uint64_t a2, uint64_t a3, struct s_1410cc7e0_3 *a4, uint64_t a5)
{
    struct s_1410cc7e0_32 *v1;

    v1 = (struct s_1410cc7e0_32 *)a5;
    this->f0x10_64 = (uint64_t)a4;
    this->f0x18_64 = a2;
    this->f0x24_64 = v1->f0x0_64;
    this->f0x2c_32 = v1->f0x8_32;
    this->f0x20_32 = a4->f0x14_32;
    sub_1410cc810(this); return;
}
