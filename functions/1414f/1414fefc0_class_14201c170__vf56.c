/* class_14201c170::vf56 @ 0x1414fefc0
 * name: class_14201c170::vf56 (vtable); C name class_14201c170__vf56
 * 135 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fefed (indirect)
 *   0x1414ff003 class_14200f868::class_14200f868
 *   0x1414ff01c sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 56, introduced)
 * vtable slots:
 *   slot 56 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i64@rax class_14201c170__vf56(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1414fefc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct class_3812 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fefc0_32) == 48, "");

struct class_14200f868; /* likely: a class, its layout is in types.h */

// 0x1414fefc0 class_14201c170__vf56 (135 bytes)
// likely: the result (heuristic)
uint64_t class_14201c170__vf56(struct class_14201c170 *this)
{
    struct s_1414fefc0_32 *v1;
    void *v2;
    struct class_14200f868 *v3;
    struct class_14200f868 *v4, *v6;
    uint64_t v5;

    v1 = (struct s_1414fefc0_32 *)this->f0x38_64;
    if (v1->f0x28_64 != 0) {
        return v1->f0x28_64;
    }
    v2 = (void *)v1->f0x10_64;
    v3 = (struct class_14200f868 *)VCALL(v2, 10)(v2, 136, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14200f868 *)class_14200f868__ctor(v3, *(uint64_u *)(this->f0x38_64 + 16), 0);
    }
    v5 = this->f0x38_64 + 40;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    *(ptr_u *)v5 = v4;
    return *(uint64_u *)(this->f0x38_64 + 40);
}
