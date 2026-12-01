/* class_141e48758::vf0 @ 0x140dd9ca0
 * name: class_141e48758::vf0 (vtable); C name class_141e48758__vf0
 * 143 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9d14 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141e48758 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i64@rax class_141e48758__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd9ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9ca0_1) == 16, "");

struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32 */

// 0x140dd9ca0 class_141e48758__vf0 (143 bytes)
// likely: the result (heuristic)
uint64_t class_141e48758__vf0(struct class_141e48758 *this, struct s_140dd9ca0_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    if (v1 == 0x499a80f226d95c66) {
        if (a2->f0x8_64 == 0x986d1cf0e75a54ad) {
            *(uint64_u *)a3 = this == NULL ? 0 : (uint64_t)this + 48;
            this->f0x2c_32 = this->f0x2c_32 + 1;
            return 0;
        }
    }
    if ((v1 != 0x48199839a410b984 || a2->f0x8_64 != 0xdb3a6bae5628bea0) && (a2->f0x0_64 != 0 || a2->f0x8_64 != 0x46000000000000c0)) {
        *(uint64_u *)a3 = 0;
        return 0x80004002;
    }
    *(ptr_u *)a3 = this;
    this->vt->vf1(this) /* likely */;
    return 0;
}
