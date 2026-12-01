/* class_141f20180::vf14 @ 0x141066860
 * name: class_141f20180::vf14 (vtable); C name class_141f20180__vf14
 * 153 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066871 (indirect)
 *   0x14106687d (indirect)
 *   0x1410668cb sub_141025eb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20180 (slot 14, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 14 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 14 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 14 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 14 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: void class_141f20180__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032c15, through class_141f1ced8::vf14 (vf14__purecall)
 * virtual caller (likely): sub_141066770 at 0x14106677c, through class_141f20180::vf14 (vf14__purecall)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h */

struct s_141066860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141066860_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066860_32) == 12, "");

struct s_141066860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066860_33) == 16, "");

struct s_141066860_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066860_34) == 3, "");

// 0x141066860 class_141f20180__vf14 (153 bytes)
// likely: that there is no result (heuristic)
void class_141f20180__vf14(struct class_141f20180 *this)
{
    struct s_141066860_32 *v1;
    struct s_141066860_33 *v2;
    uint32_t v3;
    struct s_141066860_34 *v4;

    v1 = (struct s_141066860_32 *)this->vt->vf8__purecall(this) /* likely */;
    v2 = (struct s_141066860_33 *)this->vt->vf18__purecall(this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v3 = v1->f0x8_32;
    if (v3 == 0 || v2 == NULL || v2->f0x8_64 == 0) {
        return;
    }
    v4 = (struct s_141066860_34 *)v1->f0x0_64;
    if ((uint64_t)v4 != (uint64_t)v4 + ((uint64_t)v3 << 2)) {
        do {
            sub_141025eb0(this == NULL ? 0 : (uint64_t)this - 24, v4->f0x0_16, v4->f0x2_8);
            v4 = (void *)v4 + 4;
        } while ((uint64_t)v4 != v1->f0x0_64 + ((uint64_t)v1->f0x8_32 << 2));
    }
    return;
}
