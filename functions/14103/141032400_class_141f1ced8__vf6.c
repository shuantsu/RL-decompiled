/* class_141f1ced8::vf6 @ 0x141032400
 * name: class_141f1ced8::vf6 (vtable); C name class_141f1ced8__vf6
 * 62 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103240b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ced8 (slot 6, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 6 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 6 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 6 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 6 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 6 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 6 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: i8@rax class_141f1ced8__vf6(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf5 at 0x141032446, through class_141f1ced8::vf6
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_141032400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032400_32) == 12, "");

// 0x141032400 class_141f1ced8__vf6 (62 bytes)
// likely: the result (heuristic)
int8_t class_141f1ced8__vf6(struct class_141f1ced8 *this, uint16_t a2)
{
    struct s_141032400_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141032400_32 *)this->vt->vf9__purecall(this) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    while (*(uint16_u *)(v3 + (v4 << 2)) != a2) {
        v5 = (uint32_t)v4 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v4 = v5;
    }
    return 1;
}
