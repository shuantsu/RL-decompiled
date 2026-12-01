/* class_141f23340::vf23 @ 0x14109afe0
 * name: class_141f23340::vf23 (vtable); C name class_141f23340__vf23
 * 136 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b02c sub_14173c7b0
 * tail calls:
 *   class_141f1f590::vf23
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23340 (slot 23, overrides class_141f1f590::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f23340__vf23(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0x140_64 */

struct s_14109afe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_14109afe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109afe0_32) == 424, "");

// 0x14109afe0 class_141f23340__vf23 (136 bytes)
// likely: that there is no result (heuristic)
void class_141f23340__vf23(struct class_141f23340 *this, uint128_t a2, struct s_1410279f0_2 *a3, uint8_t a4)
{
    struct s_14109afe0_32 *v1;

    if (a4 != 0) {
        class_141f1f590__vf23((struct class_141f1f590 *)this, a2, a3); return;
    }
    v1 = (struct s_14109afe0_32 *)this->f0x140_64;
    while (v1 != NULL) {
        sub_14173c7b0(v1, a2, a3, 0);
        v1 = (struct s_14109afe0_32 *)v1->f0x1a0_64;
    }
    class_141f1f590__vf23((struct class_141f1f590 *)this, a2, a3); return;
}
