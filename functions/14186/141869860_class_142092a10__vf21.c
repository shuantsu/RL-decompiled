/* class_142092a10::vf21 @ 0x141869860
 * name: class_142092a10::vf21 (vtable); C name class_142092a10__vf21
 * 37 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14186acc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141869860_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869860_1) == 12, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x174_32, f0x178_32, f0x17c_32, f0x1f0_32 */

// 0x141869860 class_142092a10__vf21 (37 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf21(struct class_142092a10 *this, struct s_141869860_1 *a2)
{
    this->f0x174_32 = a2->f0x0_32;
    this->f0x178_32 = a2->f0x4_32;
    this->f0x17c_32 = a2->f0x8_32;
    this->f0x1f0_32 = this->f0x1f0_32 + 1;
    sub_14186acc0(this); return;
}
