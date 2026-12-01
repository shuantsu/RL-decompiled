/* class_141f21b98::vf4 @ 0x14108d520
 * name: class_141f21b98::vf4 (vtable); C name class_141f21b98__vf4
 * 76 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d53c (indirect)
 *   0x14108d55c sub_140fe0ae0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f21b98 (slot 4, overrides _purecall; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141f21b98 vtable_141f21b98 [code]
 *   slot 4 of 0x141f21da8 vtable_141f21da8 [code]
 *   slot 4 of 0x141f222d0 vtable_141f222d0 [code]
 *   slot 4 of 0x141f22348 vtable_141f22348 [code]
 *   slot 4 of 0x141f224b0 vtable_141f224b0 [code]
 *   slot 4 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 4 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 4 of 0x141f23918 vtable_141f23918 [code]
 *   slot 4 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f21b98__vf4(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x62_8 */

struct s_14108d520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14108d520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d520_32) == 16, "");

struct s_140fe0ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108d520 class_141f21b98__vf4 (76 bytes)
// likely: that there is no result (heuristic)
void class_141f21b98__vf4(struct class_141f21b98 *this)
{
    struct s_14108d520_32 *v1;
    struct s_140fe0ae0_1 *v2;

    v1 = (struct s_14108d520_32 *)this->f0x38_64;
    while (v1 != NULL) {
        VCALL(v1, 4)(v1) /* likely */;
        v1 = (struct s_14108d520_32 *)v1->f0x8_64;
    }
    this->f0x62_8 = this->f0x62_8 & 0xef;
    v2 = (struct s_140fe0ae0_1 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_140fe0ae0(*(uint64_u *)&g_142517c10, v2);
    }
    return;
}
