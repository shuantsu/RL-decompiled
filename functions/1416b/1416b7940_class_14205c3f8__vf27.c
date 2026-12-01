/* class_14205c3f8::vf27 @ 0x1416b7940
 * name: class_14205c3f8::vf27 (vtable); C name class_14205c3f8__vf27
 * 663 bytes, 36 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b7993 ImmGetContext (import)
 *   0x1416b79b9 (indirect)
 *   0x1416b7a17 (indirect)
 *   0x1416b7a3a (indirect)
 *   0x1416b7a90 (indirect)
 *   0x1416b7aab ImmAssociateContextEx (import)
 *   0x1416b7ab4 ImmGetContext (import)
 *   0x1416b7acf ImmGetConversionStatus (import)
 *   0x1416b7af6 ImmSetConversionStatus (import)
 *   0x1416b7b0a (indirect)
 *   0x1416b7b5b (indirect)
 *   0x1416b7b76 ImmGetConversionStatus (import)
 *   0x1416b7b9d ImmSetConversionStatus (import)
 *   0x1416b7ba9 ImmReleaseContext (import)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205a5bc "Korean"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 27, overrides class_14205c288::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf27(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xa8_64, f0xc4_32, f0xc8_8 */

// 0x1416b7940 class_14205c3f8__vf27 (663 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf27(struct class_14205c3f8 *this, uint8_t a2)
{
    bool v1, v2, v22, v36;
    int32_t v3;
    uint64_t v4, v8, v10, v11, v17, v18, v20, v27, v31, v32, v34;
    uint8_t v5, v6, v19, v21, v33, v35;
    void *v7, *v12, *v13, *v15, *v16, *v23, *v24, *v26, *v30, *v37, *v38, *v40;
    uint32_t v9, v14, v25, v28, v29, v39, v41, v42;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = a2 != 0;
    if (v1) {
        v2 = this->f0xc4_32 == 0;
    } else {
        v3 = this->f0xc4_32;
        if (v3 < 1) {
            v2 = v3 == 0;
        } else {
            this->f0xc8_8 = 1;
            v2 = this->f0xc4_32 == 0;
        }
    }
    if (!v2) {
        return;
    }
    v4 = ImmGetContext(this->f0x28_64) /* likely */;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)this->f0xa8_64;
        v8 = VCALL(v7, 10)(v7, &shadow_2) /* likely */;
        v9 = v4 + 1;
        v5 = v9;
        v10 = *(uint64_u *)v8 & 0xfffffffffffffffc;
        v11 = 0;
        for (;;) {
            if (*(uint8_t *)(v10 + v11 + 12) != *(uint8_t *)("Korean" + v11)) break;
            if (v11 == 6) {
                v6 = 0;
                goto L_b10;
            }
            v11 = v11 + 1;
        }
        v6 = v9;
    }
L_b10:
    if ((v5 & 1) != 0) {
        v12 = (void *)(shadow_2 & 0xfffffffffffffffc);
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v12) /* likely */;
        }
    }
    if (v6 != 0) {
        return;
    }
    v16 = (void *)this->f0xa8_64;
    v17 = *(uint64_u *)VCALL(v16, 10)(v16, &shadow_3) /* likely */ & 0xfffffffffffffffc;
    v18 = 0;
    for (;;) {
        v19 = *(uint8_t *)(v17 + v18 + 12);
        v20 = v18 + (uint64_t)"Korean";
        v21 = *(uint8_t *)v20;
        if (v19 != v21) {
            v22 = v19 == v21;
            break;
        }
        if (v18 == 6) {
            v22 = v19 == *(uint8_t *)v20;
            break;
        }
        v18 = v18 + 1;
    }
    v23 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v24 = v23 + 8;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        v26 = *(ptr_u *)&g_14251f348;
        VCALL(v26, 12)(v26, v23) /* likely */;
    }
    if (v22) {
        ImmAssociateContextEx(this->f0x28_64, 0, (uint32_t)-(int32_t)v1 & 0x10) /* likely */;
        v27 = ImmGetContext(this->f0x28_64) /* likely */;
        ImmGetConversionStatus(v27, &shadow_1, shadow_0) /* likely */;
        v28 = shadow_1;
        v29 = a2 == 0 ? v28 & 0xfffffffe : v28 | 1;
        shadow_1 = v29;
        ImmSetConversionStatus(v27, v29, 0) /* likely */;
    }
    v30 = (void *)this->f0xa8_64;
    v31 = *(uint64_u *)VCALL(v30, 10)(v30, &local_58) /* likely */ & 0xfffffffffffffffc;
    v32 = 0;
    for (;;) {
        v33 = *(uint8_t *)(v31 + v32 + 12);
        v34 = v32 + (uint64_t)"Korean";
        v35 = *(uint8_t *)v34;
        if (v33 != v35) {
            v36 = v33 == v35;
            break;
        }
        if (v32 == 6) {
            v36 = v33 == *(uint8_t *)v34;
            break;
        }
        v32 = v32 + 1;
    }
    v37 = (void *)(local_58 & 0xfffffffffffffffc);
    v38 = v37 + 8;
    v39 = *(uint32_u *)v38;
    *(uint32_u *)v38 = v39 - 1;
    if (v39 == 1) {
        v40 = *(ptr_u *)&g_14251f348;
        VCALL(v40, 12)(v40, v37) /* likely */;
    }
    if (!v36) {
        ImmGetConversionStatus(v4, &shadow_1, shadow_0) /* likely */;
        v41 = shadow_1;
        v42 = a2 == 0 ? v41 & 0xfffffffe : v41 | 1;
        shadow_1 = v42;
        ImmSetConversionStatus(v4, v42, 0) /* likely */;
    }
    ImmReleaseContext(this->f0x28_64, v4) /* likely */;
    this->f0xc8_8 = 0;
    return;
}
