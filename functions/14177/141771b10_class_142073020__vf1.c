/* class_142073020::vf1 @ 0x141771b10
 * name: class_142073020::vf1 (vtable); C name class_142073020__vf1
 * 149 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771b43 sub_141792080
 *   0x141771b5f class_1420748e8::vf1
 *   0x141771b68 sub_141747170
 *   0x141771b7c (indirect)
 *   0x141771b95 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073020 (slot 1, overrides class_1420748e8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142073020 vtable_142073020 [code]
 * interface:
 *   signature: i8@rax class_142073020__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073020; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_64 */

// 0x141771b10 class_142073020__vf1 (149 bytes)
// likely: the result (heuristic)
int8_t class_142073020__vf1(struct class_142073020 *this, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((uint8_t)sub_141792080(82, 65, 89, 77, shadow_3, shadow_2, a2) != 0) {
        if ((uint8_t)class_1420748e8__vf1((struct class_1420748e8 *)this, a2) != 0) {
            v1 = (void *)sub_141747170();
            v2 = VCALL(v1, 0)(v1, this->f0xc_32, 55) /* likely */;
            this->f0x10_64 = v2;
            if (v2 != 0) {
                VCALL(a2, 6)(a2, v2, this->f0xc_32) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
