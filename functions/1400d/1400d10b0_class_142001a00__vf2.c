/* class_142001a00::vf2 @ 0x1400d10b0
 * name: class_142001a00::vf2 (vtable); C name class_142001a00__vf2
 * 132 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d1140
 * calls:
 *   0x1400d110e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c0a8 g_141c3c0a8 stored
 *   0x142001a00 g_142001a00 stored
 * class: class_142001a00 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142001a00 vtable_142001a00 [code]
 * interface:
 *   signature: void class_142001a00__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142001a00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

struct s_1400d10b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* struct class_3654 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d10b0_1) == 36, "");

// 0x1400d10b0 class_142001a00__vf2 (132 bytes)
// likely: that there is no result (heuristic)
void class_142001a00__vf2(struct class_142001a00 *this, struct s_1400d10b0_1 *a2)
{
    uint64_t v1;
    struct class_142001a00 *v2;

    a2->f0x0_64 = (uint64_t)&g_141c3c0a8;
    a2->f0x8_64 = this->f0x8_64;
    a2->f0x10_8 = this->f0x10_8;
    a2->f0x11_8 = this->f0x11_8;
    a2->f0x18_64 = 0;
    v1 = this->f0x18_64;
    this->f0x18_64 = 0;
    v2 = (struct class_142001a00 *)a2->f0x18_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1) /* likely */;
    }
    a2->f0x18_64 = v1;
    this->f0x11_8 = 1;
    a2->f0x0_64 = (uint64_t)&g_142001a00;
    a2->f0x20_32 = this->f0x20_32;
    return;
}
