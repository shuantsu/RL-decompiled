/* class_141f224b0::vf12 @ 0x1410957d0
 * name: class_141f224b0::vf12 (vtable); C name class_141f224b0__vf12
 * 86 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410957e0 sub_14109c4c0
 *   0x14109580c sub_14108d5b0
 *   0x141095814 class_141f21b98::vf12
 * tail calls:
 *   sub_14108d5b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f224b0 (slot 12, overrides class_141f21b98::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141f224b0 vtable_141f224b0 [code]
 * interface:
 *   signature: void class_141f224b0__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x88_64 */

struct s_1410957d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410957d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410957d0_32) == 40, "");

struct s_1410957d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410957d0_33) == 144, "");

// 0x1410957d0 class_141f224b0__vf12 (86 bytes)
// likely: that there is no result (heuristic)
void class_141f224b0__vf12(struct class_141f224b0 *this)
{
    struct s_1410957d0_32 *v1;
    struct s_1410957d0_33 *v2;

    this->f0x50_32 = this->f0x50_32 + 1;
    sub_14109c4c0((void *)this + 104);
    v1 = (struct s_1410957d0_32 *)this->f0x88_64;
    if (v1 != NULL) {
        *(uint64_u *)(v1->f0x20_64 + 136) = 0;
        v2 = (struct s_1410957d0_33 *)v1->f0x20_64;
        v1->f0x20_64 = 0;
        if (v2 != NULL) {
            sub_14108d5b0(v2);
        }
    }
    class_141f21b98__vf12((struct class_141f21b98 *)this);
    sub_14108d5b0(this); return;
}
