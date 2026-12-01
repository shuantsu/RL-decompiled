/* class_141d5f610::class_141d5f610 @ 0x140b6dae0
 * name: class_141d5f610::class_141d5f610 (vtable); C name class_141d5f610__ctor
 * 1380 bytes, 46 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6dbbb sub_14038f5c0
 *   0x140b6dd63 sub_1402d7bd0
 *   0x140b6dd86 sub_140324c10
 *   0x140b6def2 sub_140324c10
 *   0x140b6df13 memcpy (import)
 *   0x140b6df60 sub_140324c10
 *   0x140b6df74 memcpy (import)
 *   0x140b6df96 sub_140324c10
 *   0x140b6dfab sub_140324820
 *   0x140b6dfce sub_140324820
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab040 g_141bab040 stored
 *   0x141d5f5c0 g_141d5f5c0 stored
 *   0x141d5f610 g_141d5f610 stored
 * constructor candidate of class_141d5f610 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5f610__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f610; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0xcc_32 */

struct class_141d5f5c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x50_64, f0x58_32, f0x70_32 */

struct s_140b6dae0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6dae0_16) == 76, "");

// 0x140b6dae0 class_141d5f610__ctor (1380 bytes)
// likely: the result (heuristic)
struct s_140b6dae0_16 *class_141d5f610__ctor(struct class_141d5f610 *this, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v14, v26, v42, v50, v52, v55;
    int64_t v2, v17;
    uint64_t v3, v7, v12, v18, v19, v20, v21, v22, v23, v24, v27, v35, v38, v41, v46, v48, v49, v53, v56;
    void *v11, *v37, *v40;
    int32_t v13, v15, v30, v31, v32, v33, v34, v36, v39, v44, v45, v51;
    struct class_141d5f5c0 *v16, *v28, *v47;
    uint8_t v25, v29;
    uint16_t v43;
    struct s_140b6dae0_16 *v54;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d5f610;
    this->f0x48_32 = 0;
    v1 = a6;
    this->f0xcc_32 = v1 * v1;
    v2 = 256 / (int64_t)(int32_t)a7;
    if ((int32_t)v2 != v2) __trap("de");
    v3 = (uint32_t)v2;
    if ((uint32_t)v2 != 0) {
        v4 = (uint32_t)((uint32_t)v2 == 0 ? v3 : (uint64_t)(31 - clz32((uint32_t)v2))) << 26;
        v5 = (int32_t)(0x7c000000 - v4) >> 31;
        if ((uint32_t)v2 != 1) {
            v6 = (uint32_t)v2 - 1;
            v7 = v4;
            v8 = 31 - (uint32_t)(v6 == 0 ? v7 : (uint64_t)(31 - clz32(v6)));
        } else {
            v8 = 32;
        }
    } else {
        v9 = (uint32_t)v2 - 1;
        v5 = 0xffffffff;
        v8 = 31 - (uint32_t)(v9 == 0 ? v3 : (uint64_t)(31 - clz32(v9)));
    }
    v10 = -((32 - v8) & ~v5);
    local_f4 = v10;
    v11 = (void *)this + 8;
    local_f0 = (uint64_t)v11;
    v12 = (uint64_t)this + 76;
    local_78 = v12;
    local_70 = 8;
    v13 = v10;
    v14 = v1;
    do {
        v15 = v13 < 1 ? 0 : v13;
        local_f8 = v15;
        v16 = (struct class_141d5f5c0 *)sub_14038f5c0(120) /* likely */;
        local_68 = (uint64_t)v16;
        if (v16 != NULL) {
            v16->f0x10_64 = 0;
            v16->f0x18_64 = 0;
            v16->f0x20_32 = v16->f0x20_32 & 0xfffffffe;
            v16->f0x28_64 = 0;
            v16->f0x38_64 = 0;
            v16->f0x40_64 = 0;
            v16->f0x30_64 = (uint64_t)&g_141bab040;
            v16->f0x48_32 = 0;
            v16->f0x50_64 = 0;
            v16->f0x58_32 = 0;
            v16->vt = (void *)&g_141d5f5c0;
            v16->f0x70_32 = 0;
        }
        *(ptr_u *)v11 = v16;
        local_c8 = 0;
        local_c0 = 0;
        a7 = 0;
        *(uint64_u *)local_b8 = 0;
        if ((int32_t)v14 < 1) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = shadow_3;
            v20 = a5 - v19;
            local_90 = v20;
            v21 = (uint64_t)a3 - v19;
            local_88 = v21;
            v22 = shadow_1 - v19;
            local_80 = v22;
            v23 = (int32_t)v14;
            local_60 = v23 << 2;
            local_a8 = v19;
            local_58 = v23 << 5;
            local_a0 = v12;
            v24 = v14;
            local_68 = v24;
            local_98 = v24;
            v17 = 0;
            v25 = v15;
            v26 = 0;
            do {
                local_d8 = v19;
                local_b0 = v12;
                local_d0 = v24;
                do {
                    v27 = (int32_t)v17;
                    *(uint32_u *)v12 = v17;
                    v28 = *(ptr_u *)v11;
                    v29 = v25 & 0x1f;
                    v30 = ashr32(*(uint32_u *)(v20 + v19), v29);
                    v31 = ashr32(*(uint32_u *)v19, v29);
                    v32 = ashr32(*(uint32_u *)(v21 + v19), v29);
                    v33 = ashr32(*(uint32_u *)(v19 + v22), v29);
                    v34 = ((v30 - v32) * (v31 - v33)) << 1;
                    if (v34 < 1) {
                        v35 = v24;
                        goto continue_b26;
                    }
                    v36 = (uint32_t)(v27 + ((uint64_t)(uint32_t)v34 << 1)) + v34;
                    a7 = v36;
                    *(uint32_u *)local_b8 = v36;
                    if (v36 <= (int32_t)v26) {
                        v37 = (void *)local_c8;
                        v17 = (uint32_t)v36;
                    } else {
                        v38 = sub_1402d7bd0((uint32_t)v36, v26, 2);
                        *(uint32_u *)&local_b8[4] = v38;
                        v37 = (void *)local_c8;
                        if (v37 != NULL || (int32_t)v38 >= 1) {
                            v37 = (void *)sub_140324c10(v37, (uint32_t)(v38 << 1), 8) /* likely */;
                            local_c8 = (uint64_t)v37;
                            local_c0 = (uint64_t)v37;
                        }
                        v19 = local_d8;
                        v24 = local_d0;
                        v17 = a7;
                        v26 = v38;
                    }
                    if (v32 >= v30) {
                        v35 = v24;
                        goto continue_b26;
                    }
                    v39 = v32;
                    v40 = v37 + (v27 << 1);
                    do {
                        if (v33 >= v31) goto continue_b24;
                        v41 = (uint32_t)v33;
                        do {
                            v42 = v41 + ((uint32_t)(uint16_t)v39 << 8);
                            *(uint16_u *)v40 = v42;
                            v43 = v42 + 257;
                            *(uint16_u *)(v40 + 2) = v43;
                            *(uint16_u *)(v40 + 4) = v42 + 1;
                            *(uint16_u *)(v40 + 6) = v42;
                            *(uint16_u *)(v40 + 8) = (uint16_t)v42 + 256;
                            *(uint16_u *)(v40 + 10) = v43;
                            v40 = v40 + 12;
                            v44 = (uint32_t)v41 + 1;
                            v41 = (uint32_t)v44;
                        } while (v44 < v31);
                    continue_b24:
                        v45 = v39 + 1;
                        v39 = v45;
                    } while (v39 < v30);
                    v19 = local_d8;
                    v35 = local_d0;
                    v17 = a7;
                continue_b26:
                    *(uint32_u *)((void *)v28 + ((int64_t)(int32_t)v28->f0x70_32 << 2) + 96) = v34;
                    v28->f0x70_32 = v28->f0x70_32 + 1;
                    v12 = local_b0 + 32;
                    local_b0 = v12;
                    v19 = v19 + 4;
                    local_d8 = v19;
                    v24 = v35 - 1;
                    local_d0 = v24;
                    v25 = local_f8;
                    v11 = (void *)local_f0;
                    v20 = local_90;
                    v21 = local_88;
                    v22 = local_80;
                } while (v35 != 1);
                v19 = local_a8 + local_60;
                local_a8 = v19;
                v12 = local_a0 + local_58;
                local_a0 = v12;
                v46 = local_98;
                local_98 = v46 - 1;
                v24 = local_68;
            } while (v46 != 1);
            v18 = local_c8;
        }
        v47 = *(ptr_u *)v11;
        local_e8 = 0;
        *(uint32_u *)&local_e0[4] = 0;
        if ((int32_t)v17 < 1) {
            v48 = 0;
            v49 = 0;
            v50 = a7;
        } else {
            *(uint32_u *)local_e0 = 0;
            *(uint32_u *)&local_e0[4] = v17;
            v49 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
            local_e8 = v49;
            v51 = a7;
            memcpy(v49, v18, (int64_t)v51 << 1, (uint32_t)v51) /* likely */;
            v48 = a7;
            v50 = v48;
        }
        *(uint32_u *)local_e0 = v48;
        if ((void *)&v47->f0x38_64 != &local_e8) {
            v47->f0x40_32 = 0;
            v52 = v47->f0x44_32;
            if ((int32_t)v48 < 1) {
                if (v52 != 0) {
                    v47->f0x44_32 = 0;
                    v53 = v47->f0x38_64;
                    if (v53 != 0) {
                        v47->f0x38_64 = sub_140324c10(v53, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v52 != (uint32_t)v48) {
                    v47->f0x44_32 = v48;
                    v47->f0x38_64 = sub_140324c10(v47->f0x38_64, (uint32_t)(v48 << 1), 8) /* likely */;
                }
                memcpy(v47->f0x38_64, v49, (int64_t)(int32_t)v48 << 1) /* likely */;
                v47->f0x40_32 = v48;
            }
        }
        *(uint64_u *)local_e0 = 0;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
            local_e8 = 0;
        }
        v54 = (struct s_140b6dae0_16 *)shadow_0;
        v54->f0x48_32 = v54->f0x48_32 + v50;
        *(uint64_u *)local_b8 = 0;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_c0 = 0;
        }
        v55 = local_f4 + 1;
        local_f4 = v55;
        v12 = local_78 + 4;
        local_78 = v12;
        v11 = (void *)(local_f0 + 8);
        local_f0 = (uint64_t)v11;
        v56 = local_70;
        local_70 = v56 - 1;
        v13 = v55;
        v14 = a6;
        a3 = (void *)shadow_2;
    } while (v56 != 1);
    return v54;
}
