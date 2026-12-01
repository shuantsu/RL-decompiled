/* class_141bd72e0::vf6 @ 0x1405067b0
 * name: class_141bd72e0::vf6 (vtable); C name class_141bd72e0__vf6
 * 108 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405067d5 (indirect)
 *   0x1405067de (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd72e0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141bd72e0 vtable_141bd72e0 [code]
 * interface:
 *   signature: i32@rax class_141bd72e0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405067b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405067b0_1) == 28, "");

struct class_141bd72e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x1405067b0 class_141bd72e0__vf6 (108 bytes)
// likely: the result (heuristic)
int32_t class_141bd72e0__vf6(struct class_141bd72e0 *this, struct s_1405067b0_1 *a2)
{
    uint64_t v1, v2;
    float v3, v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = this->vt->vf1(this) /* likely */;
    if (v2 == ((fn_t)v1)(a2) /* likely */ && this->f0x10_64 == a2->f0x10_64) {
        v3 = this->f0x18_f32;
        v4 = a2->f0x18_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            return 1;
        }
    }
    return 0;
}
