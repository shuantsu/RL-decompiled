/* class_141f21b98::vf7 @ 0x14108d580
 * name: class_141f21b98::vf7 (vtable); C name class_141f21b98__vf7
 * 40 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d59a (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21b98 (slot 7, overrides _purecall; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f21b98 vtable_141f21b98 [code]
 *   slot 7 of 0x141f21da8 vtable_141f21da8 [code]
 *   slot 7 of 0x141f22348 vtable_141f22348 [code]
 *   slot 7 of 0x141f224b0 vtable_141f224b0 [code]
 *   slot 7 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 7 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 7 of 0x141f23918 vtable_141f23918 [code]
 *   slot 7 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f21b98__vf7(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14108d580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14108d580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d580_32) == 16, "");

// 0x14108d580 class_141f21b98__vf7 (40 bytes)
// likely: that there is no result (heuristic)
void class_141f21b98__vf7(struct class_141f21b98 *this)
{
    struct s_14108d580_32 *v1, *v2;

    v1 = (struct s_14108d580_32 *)this->f0x38_64;
    while (v1 != NULL) {
        v2 = (struct s_14108d580_32 *)v1->f0x8_64;
        VCALL(v1, 7)(v1) /* likely */;
        v1 = v2;
    }
    return;
}
