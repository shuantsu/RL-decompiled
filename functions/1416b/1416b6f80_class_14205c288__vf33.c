/* class_14205c288::vf33 @ 0x1416b6f80
 * name: class_14205c288::vf33 (vtable); C name class_14205c288__vf33
 * 540 bytes, 34 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6f8f ImmGetContext (import)
 *   0x1416b6fac ImmAssociateContextEx (import)
 *   0x1416b6fb5 ImmGetContext (import)
 *   0x1416b6fc8 ImmReleaseContext (import)
 *   0x1416b6fee ImmGetConversionStatus (import)
 *   0x1416b6ffe sub_141374610
 *   0x1416b7033 sub_141374610
 *   0x1416b704c sub_141374610
 *   0x1416b7065 sub_141374610
 *   0x1416b707e sub_141374610
 *   0x1416b7096 sub_141374610
 *   0x1416b70c0 sub_141374610
 *   0x1416b70d9 sub_141374610
 *   0x1416b70f1 sub_141374610
 *   0x1416b711b sub_141374610
 *   0x1416b7134 sub_141374610
 *   0x1416b714c sub_141374610
 *   0x1416b715f ImmAssociateContextEx (import)
 *   0x1416b716b ImmReleaseContext (import)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012570 "UNKNOWN"
 *   0x1420237d0 "ALPHANUMERIC_FULL"
 *   0x1420237e8 "ALPHANUMERIC_HALF"
 *   0x142023800 "CHINESE"
 *   0x142023808 "JAPANESE_HIRAGANA"
 *   0x142023820 "JAPANESE_KATAKANA_FULL"
 *   0x142023838 "JAPANESE_KATAKANA_HALF"
 *   0x142023850 "KOREAN"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_14205c288 (slot 33, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 33 of 0x14205c288 vtable_14205c288 [code]
 *   slot 33 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 33 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i64@rax class_14205c288__vf33(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x78_64, f0x98_32 */

// 0x1416b6f80 class_14205c288__vf33 (540 bytes)
// likely: the result (heuristic)
void *class_14205c288__vf33(struct class_14205c288 *this)
{
    uint64_t v1, v7;
    uint8_t v2;
    uint32_t v3, v4, v5, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = ImmGetContext(this->f0x28_64) /* likely */;
    if (v1 != 0) {
        v2 = 1;
    } else {
        ImmAssociateContextEx(this->f0x28_64, 0, (uint32_t)(v1 + 16)) /* likely */;
        v1 = ImmGetContext(this->f0x28_64) /* likely */;
        if (v1 == 0) {
            ImmReleaseContext(this->f0x28_64, 0) /* likely */;
            return (void *)"UNKNOWN";
        }
        v2 = 0;
    }
    ImmGetConversionStatus(v1, &shadow_0, shadow_1) /* likely */;
    sub_141374610((void *)this + 120, &g_141f45ceb);
    v3 = shadow_0;
    v4 = v3 & 0xf;
    v5 = this->f0x98_32 & 0xf00;
    shadow_0 = v4;
    if (v5 == 0) {
        v6 = v4;
    } else {
        if ((v3 & 7) != 1) {
            v6 = v4;
        } else {
            sub_141374610((void *)this + 120, "JAPANESE_HIRAGANA");
            v6 = shadow_0;
        }
        if (v6 == 11) {
            sub_141374610((void *)this + 120, "JAPANESE_KATAKANA_FULL");
            v6 = shadow_0;
        }
        if (v6 == 3) {
            sub_141374610((void *)this + 120, "JAPANESE_KATAKANA_HALF");
            v6 = shadow_0;
        }
        if (v6 == 8) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_FULL");
            v6 = shadow_0;
        }
        if (v6 == 0) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_HALF");
            v6 = shadow_0;
        }
    }
    if ((this->f0x98_32 & 0xf000) != 0) {
        if ((v6 & 0xfffffff7) == 1) {
            sub_141374610((void *)this + 120, "KOREAN");
            v6 = shadow_0;
        }
        if (v6 == 8) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_FULL");
            v6 = shadow_0;
        }
        if (v6 == 0) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_HALF");
            v6 = shadow_0;
        }
    }
    if ((this->f0x98_32 & 0xf000f) != 0) {
        if ((v6 & 0xfffffff7) == 1) {
            sub_141374610((void *)this + 120, "CHINESE");
            v6 = shadow_0;
        }
        if (v6 == 8) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_FULL");
            v6 = shadow_0;
        }
        if (v6 == 0) {
            sub_141374610((void *)this + 120, "ALPHANUMERIC_HALF");
        }
    }
    if (v2 == 0) {
        ImmAssociateContextEx(this->f0x28_64, 0, 0) /* likely */;
    }
    ImmReleaseContext(this->f0x28_64, v1) /* likely */;
    v7 = this->f0x78_64 & 0xfffffffffffffffc;
    if ((*(uint64_u *)v7 & 0x7fffffffffffffff) == 0) {
        return (void *)"UNKNOWN";
    }
    return (void *)(v7 + 12);
}
