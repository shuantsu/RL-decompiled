/* class_141bc7bd0::vf79 @ 0x1404cf180
 * name: class_141bc7bd0::vf79 (vtable); C name class_141bc7bd0__vf79
 * 63 bytes, 6 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404fb520
 *   sub_1404fb520
 *   sub_1404fb520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc7bd0 (slot 79, overrides class_141bc78b0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc7bd0 vtable_141bc7bd0 [code]
 * interface:
 *   signature: i64@rax class_141bc7bd0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc7bd0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8, f0xe8_64 */

struct s_1404cf180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf180_32) == 12, "");

// 0x1404cf180 class_141bc7bd0__vf79 (63 bytes)
// likely: the result (heuristic)
uint64_t class_141bc7bd0__vf79(struct class_141bc7bd0 *this, void *a2)
{
    struct s_1404cf180_32 *v1;

    v1 = (struct s_1404cf180_32 *)this->f0xe8_64;
    if (v1 == NULL) {
        if ((this->f0xe0_8 & 1) != 0) {
            return sub_1404fb520((void *)this + 240, a2);
        }
    } else if (v1->f0x8_32 != 0) {
        return sub_1404fb520((void *)this + 240, a2);
    }
    return sub_1404fb520((void *)this + 296, a2);
}
