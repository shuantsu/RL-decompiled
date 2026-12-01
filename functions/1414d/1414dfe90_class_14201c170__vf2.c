/* class_14201c170::vf2 @ 0x1414dfe90
 * name: class_14201c170::vf2 (vtable); C name class_14201c170__vf2
 * 26 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414dfc00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c170 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1414dfe90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414dfc00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dfe90_32) == 40, "");

struct s_1414dfc00_0; /* likely: accessed elsewhere (types.h) */

// 0x1414dfe90 class_14201c170__vf2 (26 bytes)
void class_14201c170__vf2(struct class_14201c170 *this, uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_1414dfc00(*(uint64_u *)(this->f0x38_64 + 32), (void *)this + 64, (void *)this + 68); return;
}
