/* sub_14186f530 @ 0x14186f530
 * 146 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f59a (indirect)
 *   0x14186f5ac (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 136, class_142094140 slot 136, class_142094950 slot 136, class_142094e80 slot 136, class_142095910 slot 136, class_142095e58 slot 136, class_1420963f8 slot 136, class_1420968c8 slot 136
 * vtable slots:
 *   slot 136 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 136 of 0x142094140 vtable_142094140 [code]
 *   slot 136 of 0x142094950 vtable_142094950 [code]
 *   slot 136 of 0x142094e80 vtable_142094e80 [code]
 *   slot 136 of 0x142095910 vtable_142095910 [code]
 *   slot 136 of 0x142095e58 vtable_142095e58 [code]
 *   slot 136 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 136 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_14186f530(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x48_64, f0xec_32, f0xf0_32, f0x180_64, f0x198_32, f0x1e8_64, f0x1f0_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14186f530 sub_14186f530 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_14186f530(struct class_1420931d0 *this)
{
    uint64_t rax; // = rax at entry
    int64_t v1;
    struct class_14207d4d0 *v2, *v3;

    if (this->f0xec_32 == 0 || this->f0xf0_32 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    if (this->f0x198_32 == 6) {
        v1 = this->f0x1f0_64 - this->f0x1e8_64;
        rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
        if ((uint32_t)(v1 / 24) != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x48_64 != 0) {
        v2 = (struct class_14207d4d0 *)this->f0x180_64;
        rax = v2->vt->vf5(v2) /* likely */;
        if ((uint32_t)rax == 4) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v3 = (struct class_14207d4d0 *)this->f0x180_64;
        rax = v3->vt->vf5(v3) /* likely */;
        if ((uint32_t)rax == 5 || this->f0x10_32 != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (rax & 0xffffffffffffff00) | 0;
}
