/* class_141b78cc8::vf0 @ 0x1403daa10
 * name: class_141b78cc8::vf0 (vtable); C name class_141b78cc8__vf0
 * 1109 bytes, 60 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403daa64 (indirect)
 *   0x1403daa79 sub_140399800
 *   0x1403daac9 sub_140324c10
 *   0x1403daaf5 _wcsicmp (import)
 *   0x1403dab12 sub_1402d7bd0
 *   0x1403dab29 sub_140324c10
 *   0x1403dab58 wcslen (import)
 *   0x1403dab76 sub_1402d7bd0
 *   0x1403dab8d sub_140324c10
 *   0x1403daba7 memcpy (import)
 *   0x1403dabd8 sub_1402d7bd0
 *   0x1403dabf6 sub_140324c10
 *   0x1403dac27 sub_1403da490
 *   0x1403dac3d wcslen (import)
 *   0x1403dac60 sub_140324c10
 *   0x1403dac8b memcpy (import)
 *   0x1403dacbd sub_1402d7bd0
 *   0x1403dacdd sub_140324c10
 *   0x1403dad19 wcslen (import)
 *   0x1403dad43 sub_1402d7bd0
 *   0x1403dad63 sub_140324c10
 *   0x1403dad82 memcpy (import)
 *   0x1403dadad sub_1402d7bd0
 *   0x1403dadcb sub_140324c10
 *   0x1403dae1f WriteFile (import)
 *   0x1403dae2a FlushFileBuffers (import)
 *   0x1403dae39 sub_140324820
 *   0x1403dae48 (indirect)
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b76044 g_141b76044 arg
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1424f2828 g_1424f2828 read|write 4
 * class: class_141b78cc8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b78cc8 vtable_141b78cc8 [code]
 * interface:
 *   signature: void class_141b78cc8__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78cc8::vf0 at 0x1403daa64, through class_141b78cc8::vf0
 */
struct class_141b78cc8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x28_64 */

struct s_1403daa10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[6];
            uint32_t f0x12_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint64_t f0xa_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daa10_32) == 22, "");

struct s_1403daa10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403daa10_33) == 6, "");

// 0x1403daa10 class_141b78cc8__vf0 (1109 bytes)
// likely: that there is no result (heuristic)
void class_141b78cc8__vf0(struct class_141b78cc8 *this, void *a2, uint64_t a3)
{
    void *v1, *v6, *v14;
    int64_t v2, v25;
    uint32_t v3, v5, v10, v16, v17, v26, v27, v29, v32;
    struct s_1403daa10_32 *v4, *v36;
    uint64_t v7, v13, v15, v20, v23, v28, v30, v31, v35, v37;
    int32_t v8, v9, v11, v12, v18, v19, v21, v22, v33, v34;
    struct s_1403daa10_33 *v24;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (this->f0x18_64 == -1) {
        v1 = (void *)this->f0x28_64;
        VCALL(v1, 0)(v1) /* likely */;
    } else {
        if ((this->f0x20_8 & 1) == 0) {
            return;
        }
        if (*(uint32_u *)&g_1423b8e34 != 0) {
            if (*(uint32_u *)&g_1424f2828 == 0) {
                *(uint32_u *)&g_1424f2828 = 1;
                this->vt->vf0(this, a2, a3) /* likely */;
                *(uint32_u *)&g_1424f2828 = 0;
                return;
            }
        }
        if ((uint32_t)sub_140399800((uint32_t)a3) != 0 || (uint32_t)a3 == 788) {
            return;
        }
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        if ((uint32_t)a3 != 90) {
            if ((uint32_t)a3 == 0) {
                v2 = 0;
                v3 = 0;
                v4 = NULL;
                v5 = 3;
            } else {
                v6 = (void *)sub_1403da490((uint32_t)a3, 0);
                if (v6 == NULL) {
                    v7 = 0;
                    v3 = 0;
                    v4 = NULL;
                } else {
                    if (*(uint16_u *)v6 == 0) {
                        *(uint32_u *)&local_30[4] = 0;
                        v8 = 0;
                        v4 = NULL;
                        v7 = 0;
                        v3 = 0;
                    } else {
                        v9 = (uint32_t)(wcslen(v6) /* likely */ + 1);
                        *(uint32_u *)&local_30[4] = v9;
                        *(uint32_u *)local_30 = v9;
                        if (v9 < 1) {
                            v8 = v9;
                            v4 = NULL;
                            v7 = (uint32_t)v9;
                            v3 = v9;
                        } else {
                            v4 = (struct s_1403daa10_32 *)sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                            local_38 = (uint64_t)v4;
                            v8 = v9;
                            v7 = (uint32_t)v9;
                            v3 = v9;
                        }
                    }
                    if (v8 != 0) {
                        memcpy(v4, v6, (int64_t)v8 << 1) /* likely */;
                    }
                }
                if ((uint32_t)v7 == 0) {
                    v10 = 3;
                    v11 = v7;
                } else {
                    v10 = 2;
                    v11 = v7 - 1;
                }
                v12 = (uint32_t)v7 + v10;
                *(uint32_u *)local_30 = v12;
                if (v12 > (int32_t)v3) {
                    v13 = sub_1402d7bd0((uint32_t)v12, v3, 2);
                    v3 = v13;
                    *(uint32_u *)&local_30[4] = v13;
                    if (v4 != NULL || (int32_t)v13 >= 1) {
                        v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v13 << 1), 8) /* likely */;
                        local_38 = (uint64_t)v4;
                    }
                }
                v14 = (void *)v4 + ((int64_t)v11 << 1);
                *(uint32_u *)v14 = 0x20003a;
                *(uint16_u *)(v14 + 4) = 0;
                v2 = (uint32_t)v12;
                v5 = 3;
            }
            if (*(uint16_u *)a2 != 0) {
                v15 = wcslen(a2) /* likely */;
                v16 = v15 + 1;
                shadow_0 = v16;
                if ((uint32_t)v2 == 0) {
                    v17 = v16;
                    v18 = v2;
                } else {
                    v17 = v15;
                    v18 = v2 - 1;
                }
                v19 = (uint32_t)v2 + v17;
                *(uint32_u *)local_30 = v19;
                if (v19 > (int32_t)v3) {
                    v20 = sub_1402d7bd0((uint32_t)v19, v3, 2);
                    v3 = v20;
                    *(uint32_u *)&local_30[4] = v20;
                    if (v4 != NULL || (int32_t)v20 >= 1) {
                        v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v20 << 1), 8) /* likely */;
                        local_38 = (uint64_t)v4;
                    }
                }
                memcpy((void *)v4 + ((int64_t)v18 << 1), a2, (int64_t)(int32_t)shadow_0 << 1) /* likely */;
                v2 = (uint32_t)v19;
            }
            if ((uint32_t)v2 == 0) {
                v21 = v2;
            } else {
                v5 = 2;
                v21 = (uint32_t)v2 - 1;
            }
            v22 = v5 + (uint32_t)v2;
            *(uint32_u *)local_30 = v22;
            if (v22 > (int32_t)v3) {
                v23 = sub_1402d7bd0((uint32_t)v22, v3, 2);
                *(uint32_u *)&local_30[4] = v23;
                if (v4 != NULL || (int32_t)v23 >= 1) {
                    v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v23 << 1), 8) /* likely */;
                }
            }
            v24 = (void *)v4 + ((int64_t)v21 << 1);
            *(uint32_u *)v24 = 0xa000d;
            v25 = (uint32_t)v22;
        } else {
            *(uint32_u *)&local_30[4] = 6;
            *(uint32_u *)local_30 = 6;
            v4 = (struct s_1403daa10_32 *)sub_140324c10(0, 12, 8) /* likely */;
            local_38 = (uint64_t)v4;
            v4->f0x0_64 = 0x7e005b007e0060;
            v4->f0x8_32 = 96;
            if ((uint32_t)_wcsicmp(a2, &g_141b76044) /* likely */ != 0) {
                if (*(uint16_u *)a2 == 0) {
                    v26 = 6;
                    v27 = 6;
                } else {
                    v28 = wcslen(a2) /* likely */;
                    v29 = v28 + 6;
                    *(uint32_u *)local_30 = v29;
                    if ((int32_t)v29 < 7) {
                        v27 = 6;
                    } else {
                        v30 = sub_1402d7bd0(v29, 6, 2);
                        *(uint32_u *)&local_30[4] = v30;
                        v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v30 << 1), 8) /* likely */;
                        local_38 = (uint64_t)v4;
                        v27 = v30;
                    }
                    memcpy((void *)v4 + 10, a2, (int64_t)(int32_t)(v28 + 1) << 1) /* likely */;
                    v26 = v29;
                }
            } else {
                *(uint32_u *)local_30 = 11;
                v31 = sub_1402d7bd0(11, 6, 2);
                *(uint32_u *)&local_30[4] = v31;
                v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v31 << 1), 8) /* likely */;
                local_38 = (uint64_t)v4;
                v4->f0xa_64 = 0x65007300650052;
                v4->f0x12_32 = 116;
                v26 = 11;
                v27 = v31;
            }
            if (v26 == 0) {
                v32 = 3;
                v33 = v26;
            } else {
                v32 = 2;
                v33 = v26 - 1;
            }
            v34 = v32 + v26;
            *(uint32_u *)local_30 = v34;
            if (v34 > (int32_t)v27) {
                v35 = sub_1402d7bd0((uint32_t)v34, v27, 2);
                *(uint32_u *)&local_30[4] = v35;
                if (v4 != NULL || (int32_t)v35 >= 1) {
                    v4 = (struct s_1403daa10_32 *)sub_140324c10(v4, (uint32_t)(v35 << 1), 8) /* likely */;
                }
            }
            v24 = (void *)v4 + ((int64_t)v33 << 1);
            *(uint32_u *)v24 = 0xa000d;
            v25 = (uint32_t)v34;
        }
        v24->f0x4_16 = 0;
        if ((uint32_t)v25 == 0) {
            v36 = (struct s_1403daa10_32 *)&g_141a682c0;
            v37 = 0;
        } else {
            v36 = v4;
            v37 = (uint32_t)((v25 << 1) - 2);
        }
        WriteFile(this->f0x18_64, v36, v37, shadow_3, 0) /* likely */;
        FlushFileBuffers(this->f0x18_64) /* likely */;
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    }
    return;
}
