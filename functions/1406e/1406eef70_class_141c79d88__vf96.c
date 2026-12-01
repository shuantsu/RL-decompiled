/* class_141c79d88::vf96 @ 0x1406eef70
 * name: class_141c79d88::vf96 (vtable); C name class_141c79d88__vf96
 * 24 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c79d88 (slot 96, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 96 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 96 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 96 of 0x141e67020 vtable_141e67020 [code]
 *   slot 96 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf96(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x770_64 */

struct s_1406eef70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eef70_32) == 120, "");

// 0x1406eef70 class_141c79d88__vf96 (24 bytes)
void class_141c79d88__vf96(struct class_141c79d88 *this)
{
    struct s_1406eef70_32 *v1;
    void *v2;

    v1 = (struct s_1406eef70_32 *)this->f0x770_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x70_64;
    VCALL(v2, 5)(v2) /* likely */; return;
}
