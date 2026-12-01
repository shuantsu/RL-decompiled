/* class_141f1fcd0::vf14 @ 0x141062c80
 * name: class_141f1fcd0::vf14 (vtable); C name class_141f1fcd0__vf14
 * 145 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062ce3 sub_141022320
 *   0x141062cfa (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fcd0 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 * interface:
 *   signature: void class_141f1fcd0__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20f10::vf7 at 0x14108536c, through class_141f20f10::vf14 (vf14__purecall)
 */
struct class_141f1fcd0; /* likely: a class, its layout is in types.h; fields used here: f0x36_8, f0x38_64, f0x40_32 */

struct s_141062c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[168];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062c80_1) == 205, "");

struct s_141062c80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062c80_32) == 5, "");

// 0x141062c80 class_141f1fcd0__vf14 (145 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f1fcd0__vf14(struct class_141f1fcd0 *this, struct s_141062c80_1 *a2, uint64_t a3)
{
    struct s_141062c80_32 *v1;
    void *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5, v6;

    v1 = (struct s_141062c80_32 *)this->f0x38_64;
    v2 = (void *)v1 + ((uint64_t)this->f0x40_32 << 3);
    v3 = a2->f0x20_32;
    v4 = (a2->f0xcc_8 >> 6) & 1;
    while (v1 != v2) {
        if (v3 == v1->f0x0_32 && v4 == v1->f0x4_8) {
            return;
        }
        v1 = (void *)v1 + 8;
    }
    v5 = *(uint64_u *)(a2->f0x0_64 + 368);
    v6 = sub_141022320(this);
    ((fn_t)v5)(a2, a3, (uint32_t)this->f0x36_8 & 0x1f, (uint32_t)v6) /* likely */;
    return;
}
