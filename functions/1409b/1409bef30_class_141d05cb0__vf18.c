/* class_141d05cb0::vf18 @ 0x1409bef30
 * name: class_141d05cb0::vf18 (vtable); C name class_141d05cb0__vf18
 * 1179 bytes, 59 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2470, unwind sub_1419d24a0, unwind sub_1419d24d0
 * calls:
 *   0x1409bef5d class_141b842f8::vf18
 *   0x1409bef93 sub_140324c10
 *   0x1409befb4 memcpy (import)
 *   0x1409befc3 sub_1403c4d50
 *   0x1409befe3 wcsstr (import)
 *   0x1409beff8 sub_140324820
 *   0x1409bf01a sub_14086f180
 *   0x1409bf036 sub_1409c4750
 *   0x1409bf04b sub_1409c4750
 *   0x1409bf084 sub_1409c46a0
 *   0x1409bf0a0 sub_1408669f0
 *   0x1409bf0ba sub_1409c4750
 *   0x1409bf0cf sub_1409c4750
 *   0x1409bf0db sub_140434480
 *   0x1409bf106 sub_140324c10
 *   0x1409bf127 memcpy (import)
 *   0x1409bf136 sub_1403c4d50
 *   0x1409bf157 wcsstr (import)
 *   0x1409bf18a sub_140324c10
 *   0x1409bf1ab memcpy (import)
 *   0x1409bf1ba sub_1403c4d50
 *   0x1409bf1db wcsstr (import)
 *   0x1409bf20e sub_140324c10
 *   0x1409bf22f memcpy (import)
 *   0x1409bf23e sub_1403c4d50
 *   0x1409bf25f wcsstr (import)
 *   0x1409bf292 sub_140324c10
 *   0x1409bf2b3 memcpy (import)
 *   0x1409bf2c2 sub_1403c4d50
 *   0x1409bf2e0 wcsstr (import)
 *   0x1409bf30a sub_140324820
 *   0x1409bf32b sub_140324820
 *   0x1409bf34c sub_140324820
 *   0x1409bf367 sub_140324820
 *   0x1409bf39f sub_1409c46a0
 *   0x1409bf3a9 sub_140438e40
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfbea0 u"Shape"
 *   0x141cfbeb0 u"ForceRadius"
 *   0x141cfbec8 u"ForceTopRadius"
 *   0x141cfbee8 u"ForceHeight"
 *   0x141cfbf00 u"HeightOffset"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d05cb0 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d05cb0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d05cb0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64, f0x260_64, f0x2d4_32, f0x2d8_32, f0x2e4_32, f0x2e8_32 */

struct s_1409bef30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bef30_32) == 60, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c46a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

// 0x1409bef30 class_141d05cb0__vf18 (1179 bytes)
// likely: that there is no result (heuristic)
void class_141d05cb0__vf18(struct class_141d05cb0 *this, void *a2)
{
    struct s_1409bef30_32 *v1;
    uint32_t v2, v8, v11, v13, v16, v19, v22, v24, v26;
    uint64_t v3, v5, v6, v9, v14, v17, v20, v23, v25, v27, v28;
    int32_t v4, v10, v15, v18, v21;
    struct s_1409c46a0_0 *v7, *v30;
    uint8_t v12;
    struct s_1408669f0_0 *v29, *v31;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_58);
        v2 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v3;
        v4 = *(uint32_u *)local_50;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_50;
        }
    }
    v5 = wcsstr(v2 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"Shape") /* likely */;
    *(uint64_u *)local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v5 == 0) {
        v7 = (struct s_1409c46a0_0 *)this->f0x258_64;
        if (v7 == NULL) {
            return;
        }
        if (sub_1409c4750(v7) == 0) {
            return;
        }
        sub_140434480(local_38, sub_1409c4750(this->f0x258_64));
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v8 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v9 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v9;
            v10 = *(uint32_u *)local_40;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_40;
            }
        }
        shadow_1 = 241;
        if (wcsstr(v8 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"ForceRadius") /* likely */ != 0) {
            v11 = 241;
            v12 = 1;
        } else {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_58);
                v13 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v14;
                v15 = *(uint32_u *)local_50;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_50;
                }
            }
            shadow_1 = 1011;
            if (wcsstr(v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"ForceTopRadius") /* likely */ != 0) {
                v11 = 1011;
                v12 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, &local_68);
                    v16 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v17 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v17;
                    v18 = *(uint32_u *)local_60;
                    if (v18 == 0) {
                        v16 = v18;
                    } else {
                        memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                        v16 = *(uint32_u *)local_60;
                    }
                }
                shadow_1 = 4087;
                if (wcsstr(v16 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"ForceHeight") /* likely */ != 0) {
                    v11 = 4087;
                    v12 = 1;
                } else {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v1 + 72, &local_78);
                        v19 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v20 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v20;
                        v21 = *(uint32_u *)local_70;
                        if (v21 == 0) {
                            v19 = v21;
                        } else {
                            memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                            v19 = *(uint32_u *)local_70;
                        }
                    }
                    if (wcsstr(v19 != 0 ? local_78 : (uint64_t)&g_141a682c0, u"HeightOffset") /* likely */ != 0) {
                        v11 = 0x3fff;
                        v12 = 1;
                    } else {
                        v11 = 0x3fff;
                        v12 = 0;
                    }
                }
            }
        }
        if (((uint8_t)v11 & 8) != 0) {
            v22 = v11 & 0xfffffff7;
            shadow_1 = v22;
            *(uint64_u *)local_70 = 0;
            v23 = local_78;
            if (v23 == 0) {
                v11 = v22;
            } else {
                sub_140324820(v23) /* likely */;
                local_78 = 0;
                v11 = v22;
            }
        }
        if (((uint8_t)v11 & 4) != 0) {
            v24 = v11 & 0xfffffffb;
            shadow_1 = v24;
            *(uint64_u *)local_60 = 0;
            v25 = local_68;
            if (v25 == 0) {
                v11 = v24;
            } else {
                sub_140324820(v25) /* likely */;
                local_68 = 0;
                v11 = v24;
            }
        }
        if (((uint8_t)v11 & 2) != 0) {
            v26 = v11 & 0xfffffffd;
            shadow_1 = v26;
            *(uint64_u *)local_50 = 0;
            v27 = local_58;
            if (v27 == 0) {
                v11 = v26;
            } else {
                sub_140324820(v27) /* likely */;
                local_58 = 0;
                v11 = v26;
            }
        }
        if (((uint8_t)v11 & 1) != 0) {
            *(uint64_u *)local_40 = 0;
            v28 = local_48;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
        }
        if (v12 != 0) {
            sub_1409c46a0(this->f0x258_64, this->f0x2d4_32, this->f0x2d8_32, this->f0x2e4_32, this->f0x2e8_32);
        }
        sub_140438e40(local_38);
    } else {
        v29 = (struct s_1408669f0_0 *)this->f0x90_64;
        if (v29 != NULL) {
            sub_14086f180(v29, this->f0x260_64);
        }
        this->f0x260_64 = 0;
        v30 = (struct s_1409c46a0_0 *)this->f0x258_64;
        if (v30 != NULL) {
            if (sub_1409c4750(v30) != 0) {
                this->f0x260_64 = sub_1409c4750(this->f0x258_64);
                sub_1409c46a0(this->f0x258_64, this->f0x2d4_32, this->f0x2d8_32, this->f0x2e4_32, this->f0x2e8_32);
                v31 = (struct s_1408669f0_0 *)this->f0x90_64;
                if (v31 != NULL) {
                    sub_1408669f0(v31, this->f0x260_64);
                }
            }
        }
    }
    return;
}
