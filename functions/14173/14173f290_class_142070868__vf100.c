/* class_142070868::vf100 @ 0x14173f290
 * name: class_142070868::vf100 (vtable); C name class_142070868__vf100
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f2a9 sub_1413d1e00
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 100, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 100 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173f290_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f290_1) == 18, "");

struct class_142070868; /* likely: a class, its layout is in types.h */

// 0x14173f290 class_142070868__vf100 (56 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf100(struct class_142070868 *this, struct s_14173f290_1 *a2)
{
    if (a2->f0x0_32 == 8) {
        sub_1413d1e00(this, (uint32_t)(int8_t)a2->f0x11_8);
    }
    this->vt->vf73_Reserve(this) /* likely */; return;
}
