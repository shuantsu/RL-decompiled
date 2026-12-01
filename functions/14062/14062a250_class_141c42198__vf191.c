/* class_141c42198::vf191 @ 0x14062a250
 * name: class_141c42198::vf191 (vtable); C name class_141c42198__vf191
 * 82 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062a259 class_141b7eaa0::vf191
 *   0x14062a26d (indirect)
 *   0x14062a28f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c42198 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 191 of 0x141c42198 vtable_141c42198 [code]
 *   slot 191 of 0x141c42838 vtable_141c42838 [code]
 *   slot 191 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 191 of 0x141c43578 vtable_141c43578 [code]
 *   slot 191 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 191 of 0x141c442b8 vtable_141c442b8 [code]
 *   slot 191 of 0x141c44958 vtable_141c44958 [code]
 *   slot 191 of 0x141c44ff8 vtable_141c44ff8 [code]
 *   slot 191 of 0x141c45698 vtable_141c45698 [code]
 * interface:
 *   signature: void class_141c42198__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42198; /* likely: a class, its layout is in types.h; fields used here: f0x270_8, f0x270_32, f0x278_64 */

struct s_14062a250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a250_32) == 193, "");

// 0x14062a250 class_141c42198__vf191 (82 bytes)
// likely: that there is no result (heuristic)
void class_141c42198__vf191(struct class_141c42198 *this, uint32_t a2)
{
    struct s_14062a250_32 *v1;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    if ((this->f0x270_8 & 1) == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf211(this) /* likely */ == 0) {
        v1 = (struct s_14062a250_32 *)this->f0x278_64;
        if (v1 != NULL && (int8_t)v1->f0xc0_8 >= 0) {
            VCALL(v1, 92)(v1) /* likely */;
            this->f0x270_32 = this->f0x270_32 | 2;
        }
    }
    return;
}
