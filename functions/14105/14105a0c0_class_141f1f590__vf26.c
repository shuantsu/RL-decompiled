/* class_141f1f590::vf26 @ 0x14105a0c0
 * name: class_141f1f590::vf26 (vtable); C name class_141f1f590__vf26
 * 56 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a0e4 sub_141026e10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 26, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 26 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 26 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 26 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf26(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a0c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a0c0_32) == 32, "");

struct s_14105a0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14105a0c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a0c0_33) == 120, "");

// 0x14105a0c0 class_141f1f590__vf26 (56 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf26(struct class_141f1f590 *this)
{
    struct s_14105a0c0_32 *v1;
    struct s_14105a0c0_33 *v2;

    v1 = (struct s_14105a0c0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_14105a0c0_33 *)v1->f0x18_64;
        while (v2 != NULL) {
            sub_141026e10((void *)v2 - 24);
            v2 = (struct s_14105a0c0_33 *)v2->f0x70_64;
        }
    }
    return;
}
