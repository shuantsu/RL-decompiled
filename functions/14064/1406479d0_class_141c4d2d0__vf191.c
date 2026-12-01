/* class_141c4d2d0::vf191 @ 0x1406479d0
 * name: class_141c4d2d0::vf191 (vtable); C name class_141c4d2d0__vf191
 * 97 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406479d9 class_141b7eaa0::vf191
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4d2d0 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 191 of 0x141c4d2d0 vtable_141c4d2d0 [code]
 *   slot 191 of 0x141c4d968 vtable_141c4d968 [code]
 * interface:
 *   signature: void class_141c4d2d0__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x270_32, f0x3e8_64 */

struct s_1406479d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406479d0_32) == 620, "");

// 0x1406479d0 class_141c4d2d0__vf191 (97 bytes)
// likely: that there is no result (heuristic)
void class_141c4d2d0__vf191(struct class_141c4d2d0 *this, uint32_t a2)
{
    struct s_1406479d0_32 *v1;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = (struct s_1406479d0_32 *)this->f0x3e8_64;
    if (v1 != NULL) {
        v1->f0x25c_32 = this->f0x270_32;
        *(uint32_u *)(this->f0x3e8_64 + 612) = 0x41200000;
        *(uint32_u *)(this->f0x3e8_64 + 616) = 0x447a0000;
        *(uint32_u *)(this->f0x3e8_64 + 608) = this->f0x26c_32;
    }
    return;
}
