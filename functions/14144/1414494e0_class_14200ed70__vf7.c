/* class_14200ed70::vf7 @ 0x1414494e0
 * name: class_14200ed70::vf7 (vtable); C name class_14200ed70__vf7
 * 1045 bytes, 60 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449561 (indirect)
 *   0x14144956d (indirect)
 *   0x141449595 (indirect)
 *   0x1414495a0 (indirect)
 *   0x1414495ac (indirect)
 *   0x1414495d1 (indirect)
 *   0x1414495e4 (indirect)
 *   0x1414495fa (indirect)
 *   0x141449620 sub_141393760
 *   0x141449680 sub_141393760
 *   0x14144970c (indirect)
 *   0x141449724 (indirect)
 *   0x14144973e (indirect)
 *   0x141449753 (indirect)
 *   0x14144978c sub_141393760
 *   0x1414497e2 sub_141393760
 *   0x141449834 sub_141393760
 *   0x141449887 sub_141393760
 *   0x1414498e4 (indirect)
 * structure: 32 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200ed70 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ed70 vtable_14200ed70 [code]
 * interface:
 *   signature: void class_14200ed70__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414494e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414494e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414494e0_2) == 24, "");

struct s_1414494e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414494e0_1) == 16, "");

struct class_14200ed70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32 */

struct s_1414494e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414494e0_32) == 8, "");

struct s_1414494e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414494e0_33) == 73, "");

struct s_1414494e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414494e0_34) == 8, "");

// 0x1414494e0 class_14200ed70__vf7 (1045 bytes)
// likely: that there is no result (heuristic)
void class_14200ed70__vf7(struct class_14200ed70 *this, struct s_1414494e0_1 *a2, struct s_1414494e0_2 *a3)
{
    struct s_1414494e0_32 *v1;
    int32_t v2, v3, v4, v5, v20, v24, v25, v28, v29, v30;
    uint32_t v6, v16, v17, v31, v32, v33, v34, v37;
    uint8_t v7;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v35, *v36, *v38, *v39, *v43, *v48, *v53, *v57,
        *v59;
    struct s_1414494e0_34 *v18;
    uint64_t v19, v21, v22, v23, v26, v27, v40, v41, v42, v44, v45, v46, v47, v49, v50, v51, v52, v54,
        v55, v56, v58;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint128_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint128_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1414494e0_32 *)a3->f0x10_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = this->f0x10_32;
    shadow_0 = v2;
    local_c0 = v3;
    if (v4 > v2) {
        return;
    }
    if (v4 < 0) {
        return;
    }
    v5 = this->f0x14_32;
    if (v5 > v3 || v5 < 0) {
        return;
    }
    v6 = this->f0x18_32;
    v7 = *(uint8_t *)(this->f0x8_64 + 72);
    shadow_2 = v6;
    if (v7 == 0) {
        shadow_2 = v6 | 0xff000000;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (void *)VCALL(v8, 58)(v8, a2, a3, (uint32_t)v3) /* likely */;
    v10 = (void *)VCALL(v9, 15)(v9) /* likely */;
    local_60 = (uint64_t)a3;
    local_70 = (uint64_t)v10;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    VCALL(v10, 1)(v10, &local_70) /* likely */;
    v11 = (void *)a2->f0x8_64;
    v12 = (void *)VCALL(v11, 58)(v11) /* likely */;
    v13 = (void *)VCALL(v12, 15)(v12) /* likely */;
    local_98 = 0;
    local_a0 = (uint64_t)v13;
    local_90 = (uint64_t)a3;
    local_88 = 0;
    local_80 = 0;
    VCALL(v13, 1)(v13, &local_a0) /* likely */;
    v14 = (void *)local_a0;
    VCALL(v14, 2)(v14, &local_a0, this->f0x14_32) /* likely */;
    v15 = (void *)local_a0;
    VCALL(v15, 5)(v15, &local_bc, &local_a0, this->f0x10_32) /* likely */;
    v16 = this->f0x10_32;
    v17 = this->f0x14_32;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    sub_141393760(&local_d8, &local_d8, 1);
    v18 = (struct s_1414494e0_34 *)local_d8;
    local_d0 = 1;
    if (v18 == NULL) {
        v19 = 1;
        v20 = v2;
    } else {
        v18->f0x0_32 = v16;
        v18->f0x4_32 = v17;
        v19 = 1;
        v20 = v2;
    }
    do {
        v21 = v19 - 1;
        v22 = v19 << 3;
        v23 = local_d8 + v22;
        v24 = *(uint32_u *)(v23 - 8);
        v25 = *(uint32_u *)(v23 - 4);
        if (v21 >= v19) {
            if (v21 > local_c8) {
                v26 = (v21 >> 2) + v21;
                sub_141393760(&local_d8, &local_d8, v26);
            }
        } else if (v21 < local_c8 >> 1) {
            v27 = v21;
            sub_141393760(&local_d8, &local_d8, v27);
        }
        v28 = local_c0;
        v29 = v24 + 1;
        local_d0 = v21;
        v30 = v25 + 1;
        *(uint128_u *)local_b0 = 0;
        if (v28 < v25) {
            v31 = *(uint32_u *)&local_b0[12];
            v32 = *(uint32_u *)&local_b0[4];
            v33 = *(uint32_u *)&local_b0[8];
            v34 = *(uint32_u *)local_b0;
        } else if (v30 < 0) {
            v31 = *(uint32_u *)&local_b0[12];
            v32 = *(uint32_u *)&local_b0[4];
            v33 = *(uint32_u *)&local_b0[8];
            v34 = *(uint32_u *)local_b0;
        } else if (v29 < 0) {
            v31 = *(uint32_u *)&local_b0[12];
            v32 = *(uint32_u *)&local_b0[4];
            v33 = *(uint32_u *)&local_b0[8];
            v34 = *(uint32_u *)local_b0;
        } else if (v20 < v24) {
            v31 = *(uint32_u *)&local_b0[12];
            v32 = *(uint32_u *)&local_b0[4];
            v33 = *(uint32_u *)&local_b0[8];
            v34 = *(uint32_u *)local_b0;
        } else {
            v31 = v28 > v30 ? v30 : v28;
            v32 = v25 < 0 ? 0 : v25;
            v33 = v20 > v29 ? v29 : v20;
            v34 = v24 < 0 ? 0 : v24;
        }
        if ((int32_t)((v31 - v32) * (v33 - v34)) < 1) {
            v19 = v21;
            continue;
        }
        v35 = (void *)local_a0;
        VCALL(v35, 2)(v35, &local_a0, (uint32_t)v25, (uint32_t)v28) /* likely */;
        v36 = (void *)local_a0;
        v37 = local_bc;
        VCALL(v36, 5)(v36, &local_b8, &local_a0, (uint32_t)v24) /* likely */;
        if (local_b8 != v37) {
            v19 = v21;
            v20 = shadow_0;
        } else {
            v38 = (void *)local_70;
            VCALL(v38, 2)(v38, &local_70, (uint32_t)v25) /* likely */;
            v39 = (void *)local_70;
            VCALL(v39, 3)(v39, &local_70, (uint32_t)v24, shadow_2) /* likely */;
            if (v19 >= v21) {
                if (v19 > local_c8) {
                    v40 = (v19 >> 2) + v19;
                    sub_141393760(&local_d8, &local_d8, v40);
                }
            } else if (v19 < local_c8 >> 1) {
                v41 = v19;
                sub_141393760(&local_d8, &local_d8, v41);
            }
            v42 = local_d8 - 8;
            local_d0 = v19;
            v43 = (void *)(v42 + v22);
            if (v43 != NULL) {
                *(uint32_u *)v43 = v24 - 1;
                *(uint32_u *)(v43 + 4) = v25;
            }
            v44 = v19 + 1;
            if (v44 >= v19) {
                if (v44 > local_c8) {
                    v45 = (v44 >> 2) + v44;
                    sub_141393760(&local_d8, &local_d8, v45);
                }
            } else if (v44 < local_c8 >> 1) {
                v46 = v44;
                sub_141393760(&local_d8, &local_d8, v46);
            }
            v47 = local_d8 - 8;
            local_d0 = v44;
            v48 = (void *)(v47 + (v44 << 3));
            if (v48 != NULL) {
                *(uint32_u *)v48 = v24;
                *(uint32_u *)(v48 + 4) = v25 - 1;
            }
            v49 = v19 + 2;
            if (v49 >= v44) {
                if (v49 > local_c8) {
                    v50 = (v49 >> 2) + v49;
                    sub_141393760(&local_d8, &local_d8, v50);
                }
            } else if (v49 < local_c8 >> 1) {
                v51 = v49;
                sub_141393760(&local_d8, &local_d8, v51);
            }
            v52 = local_d8 - 8;
            local_d0 = v49;
            v53 = (void *)(v52 + (v49 << 3));
            if (v53 != NULL) {
                *(uint32_u *)v53 = v24;
                *(uint32_u *)(v53 + 4) = v30;
            }
            v19 = v19 + 3;
            if (v19 >= v49) {
                if (v19 > local_c8) {
                    v54 = (v19 >> 2) + v19;
                    sub_141393760(&local_d8, &local_d8, v54);
                }
            } else if (v19 < local_c8 >> 1) {
                v55 = v19;
                sub_141393760(&local_d8, &local_d8, v55);
            }
            v20 = shadow_0;
            v56 = local_d8 - 8;
            local_d0 = v19;
            v57 = (void *)(v56 + (v19 << 3));
            if (v57 != NULL) {
                *(uint32_u *)v57 = v29;
                *(uint32_u *)(v57 + 4) = v25;
            }
        }
    } while (v19 != 0);
    v58 = local_d8;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_14251f348;
        VCALL(v59, 12)(v59, v58) /* likely */;
    }
    return;
}
