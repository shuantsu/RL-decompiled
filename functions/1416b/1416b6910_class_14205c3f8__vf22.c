/* class_14205c3f8::vf22 @ 0x1416b6910
 * name: class_14205c3f8::vf22 (vtable); C name class_14205c3f8__vf22
 * 1262 bytes, 43 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b697a (indirect)
 *   0x1416b6998 (indirect)
 *   0x1416b69d5 (indirect)
 *   0x1416b69e3 memset (import)
 *   0x1416b69fd memcpy (import)
 *   0x1416b6a34 (indirect)
 *   0x1416b6a5a sub_1413f5cd0
 *   0x1416b6a98 sub_1416b90e0
 *   0x1416b6af5 (indirect)
 *   0x1416b6b15 (indirect)
 *   0x1416b6b41 sub_1416b90e0
 *   0x1416b6b9e (indirect)
 *   0x1416b6bbe (indirect)
 *   0x1416b6bea sub_1416b90e0
 *   0x1416b6c47 (indirect)
 *   0x1416b6c67 (indirect)
 *   0x1416b6c8e sub_1416b90e0
 *   0x1416b6ceb (indirect)
 *   0x1416b6d0b (indirect)
 *   0x1416b6d38 (indirect)
 *   0x1416b6d55 (indirect)
 *   0x1416b6d66 sub_1414e6e50
 *   0x1416b6d85 (indirect)
 *   0x1416b6d95 (indirect)
 *   0x1416b6da8 sub_14135f700
 *   0x1416b6de6 (indirect)
 *   0x1416b6df0 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c570 "RemoveInputWindow"
 *   0x14205c588 "DisplayInputWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 22, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 22 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf22(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c3f8::vf10 at 0x1416b7f22, through class_14205c3f8::vf22 (vf22_DumpTempAllocsToFile)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64, f0x64_32, f0xa8_64, f0xb8_64 */

struct s_1416b6910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6910_32) == 32, "");

struct s_1416b6910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6910_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b6910 class_14205c3f8__vf22 (1262 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf22(struct class_14205c3f8 *this)
{
    struct s_1416b6910_32 *v1;
    void *v2, *v4, *v6, *v9, *v13, *v14, *v15, *v17, *v18, *v21, *v22, *v23, *v25, *v26, *v29, *v30, *v31,
        *v33, *v34, *v36, *v37, *v38, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v47;
    uint16_t v3;
    uint32_t v5, v11;
    uint64_t v7, v8, v12, v16, v20, v24, v28, v32, v35, v40;
    struct s_14135f700_0 *v10;
    uint128_t v19, v27;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_90[16];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_58[16];
    uint128_t local_48;

    local_80 = 0;
    local_78 = 0;
    v1 = (struct s_1416b6910_32 *)this->f0xa8_64;
    local_b0 = 0;
    local_a8 = 0;
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        VCALL(v2, 15)(v2, "RemoveInputWindow", local_c0, 0, 0) /* likely */;
        v3 = local_a8;
        v4 = (void *)local_b0;
    }
    if (((uint8_t)(v3 >> 6) & 1) != 0) {
        VCALL(v4, 2)(v4, local_c0, local_a0) /* likely */;
    }
    v5 = *(uint32_u *)(this->f0xb8_64 & 0xfffffffffffffffc);
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        v7 = (int32_t)(v5 + 1);
        v8 = VCALL(v6, 10)(v6, v7, 0) /* likely */;
        memset(v8, 0, v7) /* likely */;
        memcpy(v8, (this->f0xb8_64 & 0xfffffffffffffffc) + 12, v7) /* likely */;
        if (v8 != 0) {
            v9 = (void *)(this->f0x8_64 + 16);
            v10 = (struct s_14135f700_0 *)VCALL(v9, 3)(v9, 24) /* likely */;
            v11 = this->f0x64_32;
            local_48 = 0;
            *(uint128_u *)local_58 = 0;
            sub_1413f5cd0(v10, &local_48, local_58, -v11);
            local_d8 = 0;
            local_d0 = 0;
            local_c8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_f8 = 0;
            local_f0 = 6;
            local_e8 = v8;
            sub_1416b90e0(&local_d8, &local_d8, 1);
            v12 = local_d0;
            v13 = (void *)(local_d8 - 48 + v12 * 48);
            if (v13 != NULL) {
                v14 = v13 + 16;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v13 + 24) = local_f0;
                v15 = v13 + 32;
                *(uint64_u *)v15 = local_e8;
                *(uint64_u *)(v13 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v16 = *(uint64_u *)v15;
                    *(uint64_u *)v14 = local_f8;
                    v17 = (void *)local_f8;
                    VCALL(v17, 1)(v17, v13, v16) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v18 = (void *)local_f8;
                VCALL(v18, 2)(v18, local_108, local_e8) /* likely */;
            }
            v19 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_58);
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v19;
            sub_1416b90e0(&local_d8, &local_d8, v12 + 1);
            v20 = local_d0;
            v21 = (void *)(local_d8 - 48 + v20 * 48);
            if (v21 != NULL) {
                v22 = v21 + 16;
                *(uint64_u *)v22 = 0;
                *(uint32_u *)(v21 + 24) = local_f0;
                v23 = v21 + 32;
                *(uint64_u *)v23 = local_e8;
                *(uint64_u *)(v21 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v24 = *(uint64_u *)v23;
                    *(uint64_u *)v22 = local_f8;
                    v25 = (void *)local_f8;
                    VCALL(v25, 1)(v25, v21, v24) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v26 = (void *)local_f8;
                VCALL(v26, 2)(v26, local_108, local_e8) /* likely */;
            }
            v27 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_58[12]);
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v27;
            sub_1416b90e0(&local_d8, &local_d8, v20 + 1);
            v28 = local_d0;
            v29 = (void *)(local_d8 - 48 + v28 * 48);
            if (v29 != NULL) {
                v30 = v29 + 16;
                *(uint64_u *)v30 = 0;
                *(uint32_u *)(v29 + 24) = local_f0;
                v31 = v29 + 32;
                *(uint64_u *)v31 = local_e8;
                *(uint64_u *)(v29 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v32 = *(uint64_u *)v31;
                    *(uint64_u *)v30 = local_f8;
                    v33 = (void *)local_f8;
                    VCALL(v33, 1)(v33, v29, v32) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v34 = (void *)local_f8;
                VCALL(v34, 2)(v34, local_108, local_e8) /* likely */;
            }
            local_f8 = 0;
            local_e8 = 0;
            local_f0 = 5;
            sub_1416b90e0(&local_d8, &local_d8, v28 + 1);
            v35 = local_d0;
            v36 = (void *)local_d8;
            v37 = v36 - 48 + v35 * 48;
            if (v37 != NULL) {
                v38 = v37 + 16;
                *(uint64_u *)v38 = 0;
                *(uint32_u *)(v37 + 24) = local_f0;
                v39 = v37 + 32;
                *(uint64_u *)v39 = local_e8;
                *(uint64_u *)(v37 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v40 = *(uint64_u *)v39;
                    *(uint64_u *)v38 = local_f8;
                    v41 = (void *)local_f8;
                    VCALL(v41, 1)(v41, v37, v40) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v42 = (void *)local_f8;
                VCALL(v42, 2)(v42, local_108, local_e8) /* likely */;
            }
            v43 = *(ptr_u *)(this->f0xa8_64 + 24);
            if (v43 != NULL) {
                VCALL(v43, 15)(v43, "DisplayInputWindow", local_c0, v36, 4) /* likely */;
            }
            if (((uint8_t)(local_a8 >> 6) & 1) != 0) {
                v44 = (void *)local_b0;
                VCALL(v44, 2)(v44, local_c0, local_a0) /* likely */;
                local_b0 = 0;
            }
            local_a8 = 0;
            sub_1414e6e50(v36, v35);
            if (v36 != NULL) {
                v45 = *(ptr_u *)&g_14251f348;
                VCALL(v45, 12)(v45, v36) /* likely */;
            }
            v46 = *(ptr_u *)&g_14251f348;
            VCALL(v46, 12)(v46, v8) /* likely */;
            if (v10 != NULL) {
                sub_14135f700(v10);
            }
        } else {
            *(uint16_u *)this->f0x40_64 = 0;
        }
    }
    if (((uint8_t)(local_78 >> 6) & 1) != 0) {
        v47 = (void *)local_80;
        VCALL(v47, 2)(v47, local_90, local_70) /* likely */;
    }
    return;
}
