/* class_141f23340::vf22 @ 0x14109b070
 * name: class_141f23340::vf22 (vtable); C name class_141f23340__vf22
 * 153 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b0c3 sub_14173c7b0
 * tail calls:
 *   class_141f1f590::vf22
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23340 (slot 22, overrides class_141f1f590::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f23340__vf22(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0x140_64 */

struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14109b070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct s_14109b070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b070_32) == 424, "");

// 0x14109b070 class_141f23340__vf22 (153 bytes)
// likely: that there is no result (heuristic)
void class_141f23340__vf22(struct class_141f23340 *this, uint128_t a2, uint64_t a3, struct s_1410279f0_2 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14109b070_32 *v2;

    v1 = a5;
    v2 = (struct s_14109b070_32 *)this->f0x140_64;
    if (v2 == NULL) {
        class_141f1f590__vf22((struct class_141f1f590 *)this, a2, a3, a4, v1); return;
    }
    do {
        if (v2->f0x10_64 == a3) {
            sub_14173c7b0(v2, a2, a4, v1);
        }
        v2 = (struct s_14109b070_32 *)v2->f0x1a0_64;
    } while (v2 != NULL);
    class_141f1f590__vf22((struct class_141f1f590 *)this, a2, a3, a4, v1); return;
}
