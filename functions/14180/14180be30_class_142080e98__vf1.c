/* class_142080e98::vf1 @ 0x14180be30
 * name: class_142080e98::vf1 (vtable); C name class_142080e98__vf1
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142080e98 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142080e98 vtable_142080e98 [code]
 * interface:
 *   signature: void class_142080e98__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180be30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180be30_32) == 32, "");

// 0x14180be30 class_142080e98__vf1 (12 bytes)
// likely: that there is no result (heuristic)
void class_142080e98__vf1(struct class_142080e98 *this)
{
    struct s_14180be30_32 *v1;

    v1 = (struct s_14180be30_32 *)this->f0x8_64;
    ((fn_t)v1->f0x10_64)(v1->f0x18_64) /* likely */; return;
}
