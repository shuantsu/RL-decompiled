/* class_141f1f590::vf20 @ 0x14105a580
 * name: class_141f1f590::vf20 (vtable); C name class_141f1f590__vf20
 * 63 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a5a6 sub_14100f130
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 20, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 20 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 20 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14100f130_1; /* likely: accessed elsewhere (types.h) */

struct s_14105a580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a580_32) == 32, "");

struct s_14105a580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14105a580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a580_33) == 120, "");

// 0x14105a580 class_141f1f590__vf20 (63 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf20(struct class_141f1f590 *this, struct s_14100f130_1 *a2)
{
    struct s_14105a580_32 *v1;
    struct s_14105a580_33 *v2;

    v1 = (struct s_14105a580_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_14105a580_33 *)v1->f0x18_64;
        while (v2 != NULL) {
            sub_14100f130(v2, a2);
            v2 = (struct s_14105a580_33 *)v2->f0x70_64;
        }
    }
    return;
}
