/* class_1420075e0::vf2 @ 0x140154e70
 * name: class_1420075e0::vf2 (vtable); C name class_1420075e0__vf2
 * 134 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140154f00
 * calls:
 *   0x140154ece (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c0a8 g_141c3c0a8 stored
 *   0x1420075e0 g_1420075e0 stored
 * class: class_1420075e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420075e0 vtable_1420075e0 [code]
 * interface:
 *   signature: void class_1420075e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420075e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_64 */

struct s_140154e70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* struct class_3666 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140154e70_1) == 40, "");

// 0x140154e70 class_1420075e0__vf2 (134 bytes)
// likely: that there is no result (heuristic)
void class_1420075e0__vf2(struct class_1420075e0 *this, struct s_140154e70_1 *a2)
{
    uint64_t v1;
    struct class_1420075e0 *v2;

    a2->f0x0_64 = (uint64_t)&g_141c3c0a8;
    a2->f0x8_64 = this->f0x8_64;
    a2->f0x10_8 = this->f0x10_8;
    a2->f0x11_8 = this->f0x11_8;
    a2->f0x18_64 = 0;
    v1 = this->f0x18_64;
    this->f0x18_64 = 0;
    v2 = (struct class_1420075e0 *)a2->f0x18_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1) /* likely */;
    }
    a2->f0x18_64 = v1;
    this->f0x11_8 = 1;
    a2->f0x0_64 = (uint64_t)&g_1420075e0;
    a2->f0x20_64 = this->f0x20_64;
    return;
}
