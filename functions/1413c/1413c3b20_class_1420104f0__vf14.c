/* class_1420104f0::vf14 @ 0x1413c3b20
 * name: class_1420104f0::vf14 (vtable); C name class_1420104f0__vf14
 * 121 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3b70 sub_1413c3ba0
 *   0x1413c3b82 sub_1413c3ba0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420104f0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i32@rax class_1420104f0__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420104f0::vf12 at 0x1413c3666, through class_1420104f0::vf14
 * virtual caller (likely): class_1420104f0::vf12 at 0x1413c3676, through class_1420104f0::vf14
 * virtual caller (likely): class_1420104f0::vf6 at 0x1413c37a6, through class_1420104f0::vf14
 * virtual caller (likely): class_1420104f0::vf6 at 0x1413c37b6, through class_1420104f0::vf14
 * virtual caller (likely): class_1420104f0::vf11 at 0x1413c3c59, through class_1420104f0::vf14
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c3b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3b20_32) == 116, "");

// 0x1413c3b20 class_1420104f0__vf14 (121 bytes)
// likely: the result (heuristic)
int32_t class_1420104f0__vf14(struct class_1420104f0 *this, uint32_t a2, uint32_t a3)
{
    struct s_1413c3b20_32 *v1;
    uint32_t v2;

    v1 = (struct s_1413c3b20_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x6c_32 != 0) {
        return v1->f0x70_32;
    }
    if (a3 == 0) {
        v2 = a2;
        sub_1413c3ba0(v1, v2);
        return *(uint32_u *)(this->f0x10_64 + 112);
    }
    if (a3 != 1) {
        if (a3 != 2) {
            return *(uint32_u *)(this->f0x10_64 + 112);
        }
        sub_1413c3ba0(v1, 0x7fffffff);
        if (a2 == 0) {
            return *(uint32_u *)(this->f0x10_64 + 112);
        }
        v1 = (struct s_1413c3b20_32 *)this->f0x10_64;
    }
    v2 = a2 + v1->f0x70_32;
    sub_1413c3ba0(v1, v2);
    return *(uint32_u *)(this->f0x10_64 + 112);
}
