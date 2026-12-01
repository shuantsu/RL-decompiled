/* class_1420549c8::vf4 @ 0x141624020
 * name: class_1420549c8::vf4 (vtable); C name class_1420549c8__vf4
 * 83 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624060 sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420549c8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420549c8 vtable_1420549c8 [code]
 * interface:
 *   signature: void class_1420549c8__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420549c8::vf5 at 0x141624252, through class_1420549c8::vf4
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x6c_8 */

struct s_141624020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624020_32) == 36, "");

// 0x141624020 class_1420549c8__vf4 (83 bytes)
// likely: that there is no result (heuristic)
void class_1420549c8__vf4(struct class_1420549c8 *this)
{
    struct s_141624020_32 *v1;
    uint32_t v2;

    this->f0x6c_8 = 0;
    v1 = (struct s_141624020_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        this->f0x30_64 = (uint64_t)v1 - 1;
        this->f0x30_64 = 0;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    this->f0x30_64 = 0;
    return;
}
