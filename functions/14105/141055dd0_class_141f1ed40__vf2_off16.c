/* class_141f1ed40::vf2_off16 @ 0x141055dd0
 * name: class_141f1ed40::vf2_off16 (vtable); C name class_141f1ed40__vf2_off16
 * 65 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055dff sub_141057740
 * tail calls:
 *   sub_141003080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 2 of its table at +0x10, overrides class_141f1cea8::vf2)
 * vtable slots:
 *   slot 2 of 0x141f1efd8 vtable_141f1efd8 [code]
 * interface:
 *   signature: void class_141f1ed40__vf2_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a638; /* likely: a class, its layout is in types.h */

struct s_141055dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055dd0_32) == 214, "");

// 0x141055dd0 class_141f1ed40__vf2_off16 (65 bytes)
// likely: that there is no result (heuristic)
void class_141f1ed40__vf2_off16(struct class_141f1a638 *this)
{
    struct s_141055dd0_32 *v1;

    v1 = *(ptr_u *)((void *)this + 88);
    if (v1 != NULL && ((int16_t)v1->f0xd0_16 > 0 || (int16_t)v1->f0xd4_16 >= 1)) {
        sub_141057740((void *)this - 16, 0, 0);
    }
    sub_141003080(this); return;
}
