/* class_141c80908::vf14 @ 0x1400d2b70
 * name: class_141c80908::vf14 (vtable); C name class_141c80908__vf14
 * 801 bytes, 35 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d2ea0, unwind sub_1400d2f20
 * calls:
 *   0x1400d2ba4 (indirect)
 *   0x1400d2bad (indirect)
 *   0x1400d2bba (indirect)
 *   0x1400d2bd3 (indirect)
 *   0x1400d2bdc (indirect)
 *   0x1400d2be7 (indirect)
 *   0x1400d2bf0 (indirect)
 *   0x1400d2c1a sub_140092130
 *   0x1400d2c45 memcpy (import)
 *   0x1400d2cd4 free (import)
 *   0x1400d2cf6 (indirect)
 *   0x1400d2d0a (indirect)
 *   0x1400d2d14 (indirect)
 *   0x1400d2d28 memcpy (import)
 *   0x1400d2d3e memset (import)
 *   0x1400d2d63 (indirect)
 *   0x1400d2d6c (indirect)
 *   0x1400d2dc8 sub_14008fb20
 *   0x1400d2e3a sub_14038f5c0
 *   0x1400d2e54 sub_14038f5c0
 *   0x1400d2e67 memcpy (import)
 *   0x1400d2e8a _CxxThrowException (import)
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001b8d "HMAC: can only be used with a block-based hash function"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * class: class_141c80908 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: void class_141c80908__vf14(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80908; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x1400d2b70 class_141c80908__vf14 (801 bytes)
// likely: that there is no result (heuristic)
void class_141c80908__vf14(struct class_141c80908 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2, *v8, *v11, *v13, *v20, *v25, *v28, *v29, *v32, *v34;
    uint32_t v3, v14, v26, v27;
    uint64_t v4, v5, v6, v7, v9, v10, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v30, v31, v35;
    uint8_t v33;
    uint64_t local_c8;
    uint128_t local_c0;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    VCALL(&this->f0x8_64, 7)((void *)this + 8) /* likely */;
    v1 = (void *)this->vt->vf15(this) /* likely */;
    v2 = *(ptr_u *)v1;
    local_68 = (uint64_t)v1;
    v3 = (uint32_t)VTCALL(v2, 9)(v1) /* likely */;
    if (v3 == 0) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 15;
        *(uint8_t *)local_88 = 0;
        sub_14008fb20(local_88, 55, __noarg, "HMAC: can only be used with a block-based hash function") /* likely */;
        local_c0 = 0;
        local_c8 = (uint64_t)&g_141c3bf80;
        local_b0 = 1;
        *(uint128_u *)local_98 = 0;
        v4 = *(uint64_u *)local_78;
        if (*(uint64_u *)&local_78[8] < 16) {
            v5 = (uint64_t)local_88;
        } else {
            v5 = *(uint64_u *)local_88;
        }
        if (v4 > 15) {
            v6 = v4 | 0xf;
            v7 = v6 > 0x7ffffffffffffffe ? 0x7fffffffffffffff : v6;
            if (v7 < 4095) {
                v8 = (void *)sub_14038f5c0(v7 + 1) /* likely */;
            } else {
                v9 = sub_14038f5c0(v7 + 40) /* likely */;
                v8 = (void *)((v9 + 39) & 0xffffffffffffffe0);
                *(uint64_u *)(v8 - 8) = v9;
            }
            *(ptr_u *)local_a8 = v8;
            memcpy(v8, v5, v4 + 1) /* likely */;
        } else {
            *(uint128_u *)local_a8 = *(uint128_u *)v5;
            v7 = 15;
        }
        *(uint64_u *)local_98 = v4;
        *(uint64_u *)&local_98[8] = v7;
        local_c8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_c8, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    local_54 = a3;
    v10 = a3;
    v11 = (void *)this->vt->vf15(this) /* likely */;
    v12 = (uint32_t)VCALL(v11, 9)(v11) /* likely */;
    v13 = (void *)this->vt->vf15(this) /* likely */;
    v14 = (uint32_t)(VCALL(v13, 8)(v13) /* likely */ + (v12 << 1));
    v15 = this->f0x20_64;
    v16 = this->f0x28_64;
    local_60 = a2;
    if (v15 != v14) {
        if (v14 == 0) {
            if (v15 == 0) {
                v17 = 0;
                free(v16) /* likely */;
                v16 = v17;
                goto L_b20;
            }
            v18 = 0;
        } else {
            local_50 = v16;
            v18 = sub_140092130(v14) /* likely */;
            v19 = v15 > v14 ? (uint64_t)v14 : v15;
            if (v19 == 0) {
                v16 = local_50;
            } else {
                v16 = local_50;
                if (v16 != 0 && v18 != 0) {
                    memcpy(v18, v16, v19) /* likely */;
                    v16 = local_50;
                }
            }
            if (v15 == 0) {
                free(v16) /* likely */;
                v16 = v18;
                goto L_b20;
            }
        }
        v20 = (void *)(v16 + v15);
        v21 = v15 & 7;
        if (v21 == 0) {
            v22 = v15;
        } else {
            v23 = 0;
            do {
                v20 = v20 - 1;
                *(uint8_t *)v20 = 0;
                v23 = v23 + 1;
            } while (v21 != v23);
            v22 = v15 - v23;
        }
        if (v15 - 1 < 7) {
            free(v16) /* likely */;
            v16 = v18;
        } else {
            v24 = 0;
            do {
                v25 = v20 + v24;
                *(uint8_t *)(v25 - 1) = 0;
                *(uint8_t *)(v25 - 2) = 0;
                *(uint8_t *)(v25 - 3) = 0;
                *(uint8_t *)(v25 - 4) = 0;
                *(uint8_t *)(v25 - 5) = 0;
                *(uint8_t *)(v25 - 6) = 0;
                *(uint8_t *)(v25 - 7) = 0;
                *(uint8_t *)(v25 - 8) = 0;
                v24 = v24 - 8;
            } while (-v22 != v24);
            free(v16) /* likely */;
            v16 = v18;
        }
    }
L_b20:
    this->f0x28_64 = v16;
    this->f0x20_64 = v14;
    this->f0x18_64 = 0xffffffffffffffff;
    v26 = local_54;
    if (v3 >= v26) {
        memcpy(v16, local_60, v10) /* likely */;
        v27 = v26;
    } else {
        v28 = (void *)this->vt->vf15(this) /* likely */;
        VCALL(v28, 12)(v28, this->f0x28_64, local_60, v10) /* likely */;
        v29 = (void *)local_68;
        VCALL(v29, 8)(v29, /*out rax*/ &v30) /* likely */;
        v10 = (uint32_t)v30;
        v27 = v10;
    }
    memset(v10 + this->f0x28_64, 0, v3 - v27) /* likely */;
    v31 = 0;
    do {
        v32 = (void *)this->f0x28_64;
        v33 = *(uint8_t *)(v32 + v31) ^ 0x5c;
        v34 = (void *)this->vt->vf15(this) /* likely */;
        *(uint8_t *)(v32 + (uint32_t)VCALL(v34, 9)(v34) /* likely */ + v31) = v33;
        v35 = this->f0x28_64 + v31;
        *(uint8_t *)v35 = *(uint8_t *)v35 ^ 0x36;
        v31 = v31 + 1;
    } while (v3 != v31);
    return;
}
