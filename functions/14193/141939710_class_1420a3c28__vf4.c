/* class_1420a3c28::vf4 @ 0x141939710
 * name: class_1420a3c28::vf4 (vtable); C name class_1420a3c28__vf4
 * 64 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141939739 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3c28 (slot 4, overrides class_1420a11b8::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a3c28 vtable_1420a3c28 [code]
 * interface:
 *   signature: void class_1420a3c28__vf4(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3c28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141939710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141939710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939710_32) == 40, "");

// 0x141939710 class_1420a3c28__vf4 (64 bytes)
// likely: that there is no result (heuristic)
void class_1420a3c28__vf4(struct class_1420a3c28 *this)
{
    struct s_141939710_32 *v1;

    v1 = (struct s_141939710_32 *)this->f0x18_64;
    while (v1 != NULL) {
        VCALL(v1, 4)(v1) /* likely */;
        v1 = (struct s_141939710_32 *)v1->f0x20_64;
    }
    return;
}
