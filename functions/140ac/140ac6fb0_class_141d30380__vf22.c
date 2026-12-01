/* class_141d30380::vf22 @ 0x140ac6fb0
 * name: class_141d30380::vf22 (vtable); C name class_141d30380__vf22
 * 107 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 22, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 22 of 0x141d30380 vtable_141d30380 [code]
 *   slot 22 of 0x141d30540 vtable_141d30540 [code]
 *   slot 22 of 0x141d30700 vtable_141d30700 [code]
 *   slot 22 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 22 of 0x141d39258 vtable_141d39258 [code]
 *   slot 22 of 0x141d39418 vtable_141d39418 [code]
 *   slot 22 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 22 of 0x141d39798 vtable_141d39798 [code]
 *   slot 22 of 0x141d39978 vtable_141d39978 [code]
 *   slot 22 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2961, through class_141d30380::vf22
 * virtual caller (likely): class_141d30380::vf15 at 0x140ac7702, through class_141d30380::vf22
 * virtual caller (likely): class_141d30380::vf8 at 0x140acddb1, through class_141d30380::vf22
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32 */

// 0x140ac6fb0 class_141d30380__vf22 (107 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf22(struct class_141d30380 *this)
{
    uint64_t v1, v3, v5;
    int32_t v2, v6, v7, v8;
    void *v4;

    if ((int32_t)this->f0x168_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x160_64 + v1;
        v4 = (void *)(v3 + 8);
        if (*(int32_u *)v4 < 1) goto continue_b5;
        v5 = 0;
        v6 = 0;
        do {
            v5 = v5 + 4;
            v7 = v6 + 1;
            *(uint32_u *)(v5 + *(uint64_u *)v3 - 4) = 0;
            v6 = v7;
        } while (v6 < *(int32_u *)v4);
    continue_b5:
        v8 = v2 + 1;
        v1 = v1 + 16;
        v2 = v8;
    } while (v2 < (int32_t)this->f0x168_32);
    return;
}
