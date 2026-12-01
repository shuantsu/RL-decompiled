/* class_141d5f568::class_141d5f568 @ 0x140b6e6a0
 * name: class_141d5f568::class_141d5f568 (vtable); C name class_141d5f568__ctor
 * 1025 bytes, 49 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd010
 * calls:
 *   0x140b6e74c sub_140324c10
 *   0x140b6e7af sub_1402d7bd0
 *   0x140b6e7ce sub_140324c10
 *   0x140b6e819 sub_1402d7bd0
 *   0x140b6e838 sub_140324c10
 *   0x140b6e86a sub_1402d7bd0
 *   0x140b6e889 sub_140324c10
 *   0x140b6e8b5 sub_1402d7bd0
 *   0x140b6e8d4 sub_140324c10
 *   0x140b6e900 sub_1402d7bd0
 *   0x140b6e91f sub_140324c10
 *   0x140b6e94a sub_1402d7bd0
 *   0x140b6e969 sub_140324c10
 *   0x140b6e9da sub_140324c10
 *   0x140b6e9f2 memcpy (import)
 *   0x140b6ea2a sub_140324c10
 *   0x140b6ea3e memcpy (import)
 *   0x140b6ea60 sub_140324c10
 *   0x140b6ea70 sub_140324820
 *   0x140b6ea79 sub_140550340
 *   0x140b6ea87 sub_140324820
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab040 g_141bab040 stored
 *   0x141d5f568 g_141d5f568 stored
 *   0x141d5f5b8 g_141d5f5b8 stored
 * constructor candidate of class_141d5f568 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5f568__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f568; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x50_64, f0x58_32, f0x60_64, f0x68_32 */

// 0x140b6e6a0 class_141d5f568__ctor (1025 bytes)
// likely: the result (heuristic)
struct class_141d5f568 *class_141d5f568__ctor(struct class_141d5f568 *this, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v9, v12, v15, v17, v19, v21, v23, v31;
    int32_t v2, v25, v27, v28, v29;
    void *v4;
    int64_t v5, v8;
    uint16_t v6, v7, v14, v16;
    uint64_t v10, v11, v13, v18, v20, v22, v24, v26, v30, v32;
    uint8_t local_88[4];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    local_78 = (uint64_t)this;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x30_64 = (uint64_t)&g_141bab040;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x68_32 = 0;
    this->vt = (void *)&g_141d5f568;
    this->f0x60_64 = (uint64_t)&g_141d5f5b8;
    local_70 = 0;
    local_64 = 0;
    v1 = a2 * a2;
    v2 = v1 * 6;
    local_68 = 0;
    if (v2 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        local_64 = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = NULL;
        } else {
            v4 = (void *)sub_140324c10(0, v1 * 12, 8) /* likely */;
            local_70 = (uint64_t)v4;
            v3 = v2;
        }
    }
    *(uint32_u *)shadow_3 = 0;
    if (a2 < 1) {
        v5 = 0;
    } else {
        v6 = a3;
        v7 = 0;
        v8 = 0;
        do {
            local_84 = 0;
            v9 = v7 * (uint32_t)v6;
            local_7c = v9;
            v10 = v9;
            v11 = 0;
            do {
                v12 = v8 + 1;
                local_68 = v12;
                if ((int32_t)v12 > (int32_t)v3) {
                    v13 = sub_1402d7bd0(v12, v3, 2);
                    v3 = v13;
                    local_64 = v13;
                    if (v4 != NULL || (int32_t)v13 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v13 << 1), 8) /* likely */;
                        local_70 = (uint64_t)v4;
                    }
                }
                v14 = v10 + v11;
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v8 << 1)) = v14;
                v15 = (uint16_t)(*(uint16_u *)shadow_3 + 1) * (uint32_t)*(uint16_u *)shadow_2;
                v16 = (uint16_t)v15 + (uint16_t)v11;
                local_80 = ((uint64_t)v15 & 0xffffffffffff0000) | v16;
                *(uint16_u *)local_88 = v16 + 1;
                v17 = v8 + 2;
                local_68 = v17;
                if ((int32_t)v17 > (int32_t)v3) {
                    v18 = sub_1402d7bd0(v17, v3, 2);
                    v3 = v18;
                    local_64 = v18;
                    if (v4 != NULL || (int32_t)v18 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_70 = (uint64_t)v4;
                    }
                }
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v12 << 1)) = *(uint32_u *)local_88;
                v19 = v8 + 3;
                local_68 = v19;
                if ((int32_t)v19 > (int32_t)v3) {
                    v20 = sub_1402d7bd0(v19, v3, 2);
                    v3 = v20;
                    local_64 = v20;
                    if (v4 != NULL || (int32_t)v20 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v20 << 1), 8) /* likely */;
                        local_70 = (uint64_t)v4;
                    }
                }
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v17 << 1)) = v14 + 1;
                v21 = v8 + 4;
                local_68 = v21;
                if ((int32_t)v21 > (int32_t)v3) {
                    v22 = sub_1402d7bd0(v21, v3, 2);
                    v3 = v22;
                    local_64 = v22;
                    if (v4 != NULL || (int32_t)v22 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v22 << 1), 8) /* likely */;
                        local_70 = (uint64_t)v4;
                    }
                }
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v19 << 1)) = v14;
                v23 = v8 + 5;
                local_68 = v23;
                if ((int32_t)v23 > (int32_t)v3) {
                    v24 = sub_1402d7bd0(v23, v3, 2);
                    v3 = v24;
                    local_64 = v24;
                    if (v4 != NULL || (int32_t)v24 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v24 << 1), 8) /* likely */;
                        local_70 = (uint64_t)v4;
                    }
                }
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v21 << 1)) = local_80;
                v25 = v23 + 1;
                local_68 = v25;
                if (v25 <= (int32_t)v3) goto continue_b30;
                v26 = sub_1402d7bd0((uint32_t)v25, v3, 2);
                v3 = v26;
                local_64 = v26;
                if (v4 != NULL || (int32_t)v26 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_70 = (uint64_t)v4;
                }
            continue_b30:
                *(uint16_u *)(v4 + ((int64_t)(int32_t)v23 << 1)) = *(uint32_u *)local_88;
                v27 = local_84 + 1;
                local_84 = v27;
                v28 = shadow_1;
                v10 = local_7c;
                v11 = (uint32_t)v27;
                v8 = (uint32_t)v25;
            } while (v27 < v28);
            v29 = *(uint32_u *)shadow_3 + 1;
            *(uint32_u *)shadow_3 = v29;
            v6 = *(uint32_u *)shadow_2;
            v7 = v29;
            v8 = (uint32_t)v25;
        } while (v29 < v28);
        v5 = (uint32_t)v25;
        this = (struct class_141d5f568 *)local_78;
    }
    local_60 = 0;
    local_54 = 0;
    local_58 = 0;
    if ((int32_t)v5 < 1) {
        v5 = 0;
        v30 = 0;
    } else {
        local_54 = v5;
        v30 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_60 = v30;
        memcpy(v30, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
        local_58 = v5;
    }
    if ((void *)&this->f0x38_64 != &local_60) {
        this->f0x40_32 = 0;
        v31 = this->f0x44_32;
        if ((int32_t)v5 < 1) {
            if (v31 != 0) {
                this->f0x44_32 = 0;
                v32 = this->f0x38_64;
                if (v32 != 0) {
                    this->f0x38_64 = sub_140324c10(v32, 0, 8) /* likely */;
                }
            }
        } else {
            if (v31 != (uint32_t)v5) {
                this->f0x44_32 = v5;
                this->f0x38_64 = sub_140324c10(this->f0x38_64, (uint32_t)(v5 << 1), 8) /* likely */;
            }
            memcpy(this->f0x38_64, v30, (int64_t)(int32_t)v5 << 1) /* likely */;
            this->f0x40_32 = v5;
        }
    }
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    sub_140550340(this);
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return this;
}
