/* class_14205c3f8::vf10 @ 0x1416b7c00
 * name: class_14205c3f8::vf10 (vtable); C name class_14205c3f8__vf10
 * 1392 bytes, 66 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b7c3d (indirect)
 *   0x1416b7c5d (indirect)
 *   0x1416b7c8e (indirect)
 *   0x1416b7c98 ImmGetContext (import)
 *   0x1416b7cae ImmGetCompositionStringW (import)
 *   0x1416b7ccb (indirect)
 *   0x1416b7ce0 ImmGetCompositionStringW (import)
 *   0x1416b7cfe sub_1413f62b0
 *   0x1416b7d1b ImmReleaseContext (import)
 *   0x1416b7d2a sub_1413f5a50
 *   0x1416b7d39 sub_141374640
 *   0x1416b7d50 (indirect)
 *   0x1416b7d5b sub_14135f700
 *   0x1416b7d95 sub_1413f62b0
 *   0x1416b7d9d sub_1413f6260
 *   0x1416b7daf sub_1413f6290
 *   0x1416b7dd5 (indirect)
 *   0x1416b7de9 ImmGetContext (import)
 *   0x1416b7dfe ImmGetCompositionStringW (import)
 *   0x1416b7e15 (indirect)
 *   0x1416b7e2b ImmGetCompositionStringW (import)
 *   0x1416b7e49 ImmGetCompositionStringW (import)
 *   0x1416b7e63 (indirect)
 *   0x1416b7e76 memset (import)
 *   0x1416b7e89 ImmGetCompositionStringW (import)
 *   0x1416b7ea5 (indirect)
 *   0x1416b7eb6 ImmGetCompositionStringW (import)
 *   0x1416b7ec5 ImmReleaseContext (import)
 *   0x1416b7ed4 sub_1413f62a0
 *   0x1416b7f22 (indirect)
 *   0x1416b7f88 sub_1416b8fa0
 *   0x1416b8035 sub_1416b8fa0
 *   0x1416b8062 sub_1413f62a0
 *   0x1416b80cb sub_1413f5e30
 *   0x1416b80e8 (indirect)
 *   0x1416b80fd (indirect)
 *   0x1416b8149 (indirect)
 *   0x1416b8161 sub_14135f700
 * structure: 32 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x40_64, f0x60_32, f0x64_32, f0x68_32, f0x98_32 */

struct s_1416b7c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7c00_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b7c00 class_14205c3f8__vf10 (1392 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf10(struct class_14205c3f8 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v7, *v9, *v10, *v11, *v14, *v18, *v22, *v24, *v31, *v33, *v42, *v50, *v51, *v56, *v57,
        *v58;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v4;
    uint64_t v5, v6, v8, v12, v13, v15, v17, v20, v21, v28, v29, v30, v35, v38, v39, v40, v41, v47, v48,
        v49, v55;
    uint32_t v16, v19, v27, v32, v36, v37, v43, v44, v45, v46, v52, v53, v54;
    int32_t v23, v25;
    int8_t v26;
    uint8_t v34;
    uint8_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    v1 = (void *)(this->f0x8_64 + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    local_58 = 0;
    local_50 = 0;
    if (a3 == 0) {
        this->vt->vf23_DumpTempAllocsToFile(this, (void *)this + 96) /* likely */;
    }
    if ((a3 >> 11) & 1) {
        v3 = (void *)(this->f0x8_64 + 16);
        v4 = (struct s_14135f700_0 *)VCALL(v3, 3)(v3, 24) /* likely */;
        v5 = ImmGetContext(this->f0x28_64) /* likely */;
        v6 = ImmGetCompositionStringW(v5, 2048, 0, 0) /* likely */;
        v7 = *(ptr_u *)&g_14251f348;
        v8 = (uint32_t)v6;
        v9 = (void *)VCALL(v7, 10)(v7, (uint32_t)((v8 << 1) + 2), 0) /* likely */;
        if ((uint32_t)ImmGetCompositionStringW(v5, 2048, v9, v8) /* likely */ + 2 >= 2) {
            *(uint16_u *)(v9 + (v8 & 0xfffffffffffffffe)) = 0;
            sub_1413f62b0(v4, 0);
        }
        v10 = (void *)this->f0x40_64;
        this->f0x60_32 = 0;
        this->f0x68_32 = 0;
        *(uint16_u *)v10 = 0;
        ImmReleaseContext(this->f0x28_64, v5) /* likely */;
        sub_1413f5a50(v4, v9, 0xffffffffffffffff);
        sub_141374640((void *)v4 + 152, v9);
        if (v9 != NULL) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v9) /* likely */;
        }
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        a2 = shadow_1;
    }
    if (((uint32_t)a3 & 0x6000) == 0x6000) {
        *(uint16_u *)shadow_0 = a2;
        shadow_0_2 = 0;
        this->f0x68_32 = 1;
        this->f0x60_32 = 1;
        sub_1413f62b0(v2, 1);
        sub_1413f6260(v2);
        sub_1413f6290(v2, shadow_0, 1);
    }
    if (((uint8_t)a3 & 0x88) == 136 && this->f0x98_32 != 0xd00001) {
        this->vt->vf23_DumpTempAllocsToFile(this, (void *)this + 96) /* likely */;
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        v12 = ImmGetContext(this->f0x28_64) /* likely */;
        v13 = ImmGetCompositionStringW(v12, 16, 0, 0) /* likely */;
        v14 = *(ptr_u *)&g_14251f348;
        v15 = VCALL(v14, 10)(v14, (uint32_t)(v13 + 1), 0) /* likely */;
        local_88 = v15;
        ImmGetCompositionStringW(v12, 16, v15, (uint32_t)v13) /* likely */;
        v16 = this->f0x60_32;
        local_b4 = (uint32_t)v13 < v16 ? (uint32_t)v13 : v16;
        v17 = ImmGetCompositionStringW(v12, 1, 0, 0) /* likely */;
        v18 = *(ptr_u *)&g_14251f348;
        v19 = (uint32_t)v17 << 1;
        v20 = VCALL(v18, 10)(v18, v19 + 2, 0) /* likely */;
        *(uint64_u *)shadow_2 = v20;
        memset(v20, 0, v19) /* likely */;
        v21 = (uint32_t)v17;
        ImmGetCompositionStringW(v12, 1, v20, v21) /* likely */;
        *(uint16_u *)(v20 + (v21 & 0xfffffffffffffffe)) = 0;
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v20) /* likely */;
        v23 = (uint32_t)ImmGetCompositionStringW(v12, 128, 0, 0) /* likely */;
        ImmReleaseContext(this->f0x28_64, v12) /* likely */;
        local_70 = v23;
        sub_1413f62a0(v2, (int64_t)v23);
        v24 = (void *)local_88;
        v25 = local_b4;
        local_a8 = 0;
        local_a0 = 0;
        *(uint8_t *)shadow_0 = *(uint8_t *)v24;
        local_98 = 0;
        this->f0x64_32 = v25 - v23;
        *(uint32_u *)local_80 = 0;
        v26 = *(uint8_t *)v24;
        v27 = v26;
        local_b0 = v26;
        if (((v26 - 1) & 0xfd) == 0) {
            this->f0x64_32 = v25;
        }
        this->vt->vf22_DumpTempAllocsToFile(this, *(uint64_u *)shadow_2) /* likely */;
        local_90 = v25;
        *(uint32_u *)shadow_2 = 0;
        if (v25 < 1) {
            v28 = v25;
            v29 = 0;
            v30 = 0;
            v31 = NULL;
        } else {
            v32 = local_b4;
            v33 = (void *)local_88;
            v34 = *(uint8_t *)shadow_0;
            local_b8 = v32;
            v29 = 0;
            v30 = 0;
            v35 = v25;
            v31 = NULL;
            v36 = v32;
            v37 = 0;
            do {
                if (*(uint8_t *)v33 == v34) {
                    v38 = v35;
                    goto continue_b32;
                }
                v39 = v29 + 1;
                if (v39 >= v29) {
                    if (v39 > v30) {
                        v40 = (v39 >> 2) + v39;
                        sub_1416b8fa0(&local_a8, &local_a8, v40);
                        v31 = (void *)local_a8;
                        v36 = local_b8;
                        v37 = *(uint32_u *)shadow_2;
                        v35 = local_90;
                        v30 = local_98;
                    }
                } else if (v39 < v30 >> 1) {
                    v41 = v39;
                    sub_1416b8fa0(&local_a8, &local_a8, v41);
                    v31 = (void *)local_a8;
                    v36 = local_b8;
                    v37 = *(uint32_u *)shadow_2;
                    v35 = local_90;
                    v30 = local_98;
                }
                local_a0 = v39;
                v42 = v31 + ((v39 * 3 - 3) << 2);
                if (v42 != NULL) {
                    v43 = local_b0;
                    *(uint64_u *)v42 = *(uint64_u *)local_80;
                    *(uint32_u *)(v42 + 8) = v43;
                }
                if (((*(uint8_t *)v33 - 1) & 0xfd) == 0) {
                    this->f0x64_32 = v36;
                }
                v44 = *(int8_t *)v33;
                local_b0 = v44;
                *(uint32_u *)local_80 = v37;
                v38 = v35;
                v34 = v44;
                v29 = v39;
                v27 = v44;
            continue_b32:
                v45 = v36 - 1;
                *(uint32_u *)&local_80[4] = v37;
                v46 = v37 + 1;
                local_b8 = v45;
                *(uint32_u *)shadow_2 = v46;
                v35 = v38 - 1;
                local_90 = v35;
                v33 = v33 + 1;
                v36 = v45;
                v37 = v46;
            } while (v38 != 1);
            v28 = local_b4;
        }
        v47 = v29 + 1;
        *(uint32_u *)&local_80[4] = v28 - 1;
        if (v47 >= v29) {
            if (v47 > v30) {
                v48 = (v47 >> 2) + v47;
                sub_1416b8fa0(&local_a8, &local_a8, v48);
                v31 = (void *)local_a8;
            }
        } else if (v47 < v30 >> 1) {
            v49 = v47;
            sub_1416b8fa0(&local_a8, &local_a8, v49);
            v31 = (void *)local_a8;
        }
        v50 = v31 + v29 * 12;
        if (v50 != NULL) {
            *(uint64_u *)v50 = *(uint64_u *)local_80;
            *(uint32_u *)(v50 + 8) = v27;
        }
        sub_1413f62a0(v2, local_70);
        if ((this->f0x98_32 & 0xf000) == 0 && v29 != -1) {
            v51 = v31 + 8;
            do {
                v52 = *(uint32_u *)(v51 - 8);
                v53 = *(uint32_u *)(v51 - 4) - v52;
                if (v53 == -1) goto continue_b56;
                v54 = *(uint32_u *)v51;
                if (v54 == 0) {
                    v55 = 0;
                } else if (v54 == 1) {
                    v55 = 1;
                } else if (v54 == 2) {
                    v55 = 2;
                } else if (v54 == 3) {
                    v55 = 1;
                } else {
                    if (v54 != 4) goto continue_b56;
                    v55 = v54;
                }
                local_c8 = 0;
                sub_1413f5e30(v2, v52, v53 + 1, v55);
            continue_b56:
                v51 = v51 + 12;
                v47 = v47 - 1;
            } while (v47 != 0);
        }
        v56 = *(ptr_u *)&g_14251f348;
        VCALL(v56, 12)(v56, local_88) /* likely */;
        if (v31 != NULL) {
            v57 = *(ptr_u *)&g_14251f348;
            VCALL(v57, 12)(v57, v31) /* likely */;
        }
    }
    if (((uint8_t)(local_50 >> 6) & 1) != 0) {
        v58 = (void *)local_58;
        VCALL(v58, 2)(v58, local_68, local_48) /* likely */;
        local_58 = 0;
    }
    local_50 = 0;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
