/* class_141a60a38::vf2 @ 0x140278590
 * name: class_141a60a38::vf2 (vtable); C name class_141a60a38__vf2
 * 76 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402785bb (indirect)
 * tail calls:
 *   sub_14027cd50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: void class_141a60a38__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_140278590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[54];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278590_1) == 88, "");

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x140278590 class_141a60a38__vf2 (76 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void class_141a60a38__vf2(struct class_141a60a38 *this, struct s_140278590_1 *a2)
{
    struct class_141a60bd8 *r8; // = r8 at entry
    struct class_141a609d0 *v1;

    v1 = (struct class_141a609d0 *)this->f0xa0_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1, a2->f0x50_64) /* likely */;
    }
    sub_14027cd50(this, a2->f0x18_16, r8) /* likely */; return;
}
