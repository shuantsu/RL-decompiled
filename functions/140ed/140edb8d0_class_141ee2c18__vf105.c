/* class_141ee2c18::vf105 @ 0x140edb8d0
 * name: class_141ee2c18::vf105 (vtable); C name class_141ee2c18__vf105
 * 56 bytes, 5 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141cccf48::vf105
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee2c18 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ee2c18 vtable_141ee2c18 [code]
 * interface:
 *   signature: i32@rax class_141ee2c18__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee2c18; /* likely: a class, its layout is in types.h; fields used here: f0x180_8 */

struct s_14086b370_2; /* likely: accessed elsewhere (types.h) */

struct s_140edb8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb8d0_32) == 12, "");

// 0x140edb8d0 class_141ee2c18__vf105 (56 bytes)
// likely: the result (heuristic)
int32_t class_141ee2c18__vf105(struct class_141ee2c18 *this, uint64_t a2, struct s_14086b370_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140edb8d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140edb8d0_32 *)a5;
    if (v1 != NULL && (int32_t)v1->f0x8_32 >= 1) {
        v2 = *(uint32_u *)v1->f0x0_64;
        if (this->f0x180_8 != v2) {
            this->f0x180_8 = v2;
            return class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, v1, a6);
        }
    }
    return 0;
}
