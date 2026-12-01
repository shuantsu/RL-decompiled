/* class_14205c288::vf32 @ 0x1416b9310
 * name: class_14205c288::vf32 (vtable); C name class_14205c288__vf32
 * 426 bytes, 36 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b9324 GetKeyboardLayout (import)
 *   0x1416b9335 ImmGetContext (import)
 *   0x1416b9352 ImmAssociateContextEx (import)
 *   0x1416b935b ImmGetContext (import)
 *   0x1416b936e ImmReleaseContext (import)
 *   0x1416b9397 ImmGetConversionStatus (import)
 *   0x1416b93ad ImmSetOpenStatus (import)
 *   0x1416b945a ImmSetConversionStatus (import)
 *   0x1416b946e ImmSetOpenStatus (import)
 *   0x1416b947a ImmReleaseContext (import)
 *   0x1416b948d ImmAssociateContextEx (import)
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c288 (slot 32, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 32 of 0x14205c288 vtable_14205c288 [code]
 *   slot 32 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 32 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i8@rax class_14205c288__vf32(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_8, f0x90_64 */

// 0x1416b9310 class_14205c288__vf32 (426 bytes)
// likely: the result (heuristic)
int8_t class_14205c288__vf32(struct class_14205c288 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v10;
    uint8_t v4, v5;
    uint32_t v6, v7, v8, v11, v12;
    uint16_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = GetKeyboardLayout(0) /* likely */;
    v2 = this->f0x28_64;
    this->f0x90_64 = v1;
    v3 = ImmGetContext(v2) /* likely */;
    if (v3 != 0) {
        v4 = 1;
    } else {
        ImmAssociateContextEx(this->f0x28_64, 0, (uint32_t)(v3 + 16)) /* likely */;
        v3 = ImmGetContext(this->f0x28_64) /* likely */;
        if (v3 == 0) {
            ImmReleaseContext(this->f0x28_64, 0) /* likely */;
            return 0;
        }
        v4 = 0;
    }
    v5 = 1;
    ImmGetConversionStatus(v3, &shadow_0, &shadow_2) /* likely */;
    v6 = shadow_0;
    if (((uint8_t)v6 & 0xf) != 0) {
        v7 = v6;
    } else {
        ImmSetOpenStatus(v3, 1) /* likely */;
        v7 = shadow_0;
    }
    v8 = v7 & 0xfffffff0;
    v9 = this->f0x90_64;
    shadow_0 = v8;
    if (v9 != 1041) {
        v10 = v8;
    } else if (a2 == 0) {
        v10 = v8 | 8;
        shadow_0 = v10;
    } else if (a2 == 1) {
        v10 = v8;
    } else if (a2 == 4) {
        v10 = v8 | 9;
        shadow_0 = v10;
    } else if (a2 == 8) {
        v10 = v8 | 0xb;
        shadow_0 = v10;
    } else if (a2 == 22) {
        v10 = v8 | 3;
        shadow_0 = v10;
    } else {
        v10 = v8;
        v5 = 0;
    }
    if (v9 == 1042) {
        if (a2 != 50) {
            if (a2 != 0) {
                v5 = a2 != 1 ? 0 : (uint32_t)v5;
            } else {
                v11 = (uint32_t)v10 | 8;
                shadow_0 = v11;
                v10 = v11;
            }
        } else {
            v12 = (uint32_t)v10 | 9;
            shadow_0 = v12;
            v10 = v12;
        }
    }
    if ((((uint64_t)v9 - 1028) & 0xfffffffffffffbff) == 0) {
        if (a2 != 2) {
            if (a2 != 0) {
                if (a2 != 1) {
                    v5 = 0;
                    goto L_b29;
                }
            } else {
                v10 = (uint32_t)v10 | 8;
                shadow_0 = v10;
            }
        } else {
            v10 = (uint32_t)v10 | 9;
            shadow_0 = v10;
        }
    }
    if (v5 != 0) {
        ImmSetConversionStatus(v3, v10, shadow_2) /* likely */;
        this->f0x80_8 = 1;
        ImmSetOpenStatus(v3, 1) /* likely */;
    }
L_b29:
    ImmReleaseContext(this->f0x28_64, v3) /* likely */;
    if (v4 == 0) {
        ImmAssociateContextEx(this->f0x28_64, 0, 0) /* likely */;
    }
    return v5;
}
