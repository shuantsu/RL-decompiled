/* class_141bc78b0::vf79 @ 0x1404cef90
 * name: class_141bc78b0::vf79 (vtable); C name class_141bc78b0__vf79
 * 49 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc78b0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc78b0 vtable_141bc78b0 [code]
 * interface:
 *   signature: i64@rax class_141bc78b0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc78b0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe8_64 */

struct s_1404cef90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cef90_32) == 12, "");

// 0x1404cef90 class_141bc78b0__vf79 (49 bytes)
// likely: the result (heuristic)
uint64_t class_141bc78b0__vf79(struct class_141bc78b0 *this, void *a2)
{
    struct s_1404cef90_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404cef90_32 *)this->f0xe8_64;
    v2 = *(uint64_u *)(*(uint64_u *)a2 + 408);
    if (v1 == NULL) {
        return ((fn_t)v2)(a2, this->f0xe0_32 & 1, a2) /* likely */;
    }
    return ((fn_t)v2)(a2, v1->f0x8_32, a2) /* likely */;
}
