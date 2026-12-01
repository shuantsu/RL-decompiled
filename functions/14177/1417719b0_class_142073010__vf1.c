/* class_142073010::vf1 @ 0x1417719b0
 * name: class_142073010::vf1 (vtable); C name class_142073010__vf1
 * 178 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417719e3 sub_141792080
 *   0x1417719ff class_1420748e8::vf1
 *   0x141771a14 sub_141747170
 *   0x141771a2b (indirect)
 *   0x141771a52 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073010 (slot 1, overrides class_1420748e8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142073010 vtable_142073010 [code]
 * interface:
 *   signature: i8@rax class_142073010__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073010; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

// 0x1417719b0 class_142073010__vf1 (178 bytes)
// likely: the result (heuristic)
int8_t class_142073010__vf1(struct class_142073010 *this, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((uint8_t)sub_141792080(83, 85, 80, 77, shadow_3, shadow_2, a2) != 0) {
        if ((uint8_t)class_1420748e8__vf1((struct class_1420748e8 *)this, a2) != 0) {
            this->f0x18_32 = this->f0x8_32;
            this->f0x1c_32 = this->f0xc_32;
            v1 = (void *)sub_141747170();
            v2 = VCALL(v1, 0)(v1, (uint64_t)this->f0xc_32 << 1, 55) /* likely */;
            this->f0x10_64 = v2;
            if (v2 != 0) {
                v3 = this->f0xc_32;
                this->f0x20_64 = v2;
                this->f0x28_64 = v2 + v3;
                VCALL(a2, 6)(a2, v2, v3 << 1) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
