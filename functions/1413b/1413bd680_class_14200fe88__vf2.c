/* class_14200fe88::vf2 @ 0x1413bd680
 * name: class_14200fe88::vf2 (vtable); C name class_14200fe88__vf2
 * 32 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413be5f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fe88 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200fe88 vtable_14200fe88 [code]
 * interface:
 *   signature: void class_14200fe88__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fe88; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bd680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd680_32) == 249, "");

// 0x1413bd680 class_14200fe88__vf2 (32 bytes)
void class_14200fe88__vf2(struct class_14200fe88 *this, uint8_t a2)
{
    struct s_1413bd680_32 *v1;

    v1 = (struct s_1413bd680_32 *)this->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_1413be5f0(v1, 3); return;
    }
    v1->f0xf8_8 = 1;
    return;
}
