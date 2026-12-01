/* class_141d003e0::vf18 @ 0x1409bdf80
 * name: class_141d003e0::vf18 (vtable); C name class_141d003e0__vf18
 * 1161 bytes, 56 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2370, unwind sub_1419d23a0, unwind sub_1419d23d0
 * calls:
 *   0x1409bdfab sub_1405c0cc0
 *   0x1409bdfe1 sub_140324c10
 *   0x1409be002 memcpy (import)
 *   0x1409be011 sub_1403c4d50
 *   0x1409be031 wcsstr (import)
 *   0x1409be046 sub_140324820
 *   0x1409be05f sub_14086f180
 *   0x1409be07b sub_1409c4750
 *   0x1409be090 sub_1409c4750
 *   0x1409be0c9 sub_1409c46a0
 *   0x1409be0d8 sub_1408669f0
 *   0x1409be0f2 sub_1409c4750
 *   0x1409be107 sub_1409c4750
 *   0x1409be113 sub_140434480
 *   0x1409be13e sub_140324c10
 *   0x1409be15f memcpy (import)
 *   0x1409be178 sub_1403c4d50
 *   0x1409be199 wcsstr (import)
 *   0x1409be1cc sub_140324c10
 *   0x1409be1ed memcpy (import)
 *   0x1409be1fb sub_1403c4d50
 *   0x1409be21c wcsstr (import)
 *   0x1409be24f sub_140324c10
 *   0x1409be270 memcpy (import)
 *   0x1409be27e sub_1403c4d50
 *   0x1409be29f wcsstr (import)
 *   0x1409be2d2 sub_140324c10
 *   0x1409be2f3 memcpy (import)
 *   0x1409be301 sub_1403c4d50
 *   0x1409be31f wcsstr (import)
 *   0x1409be349 sub_140324820
 *   0x1409be36a sub_140324820
 *   0x1409be38b sub_140324820
 *   0x1409be3a6 sub_140324820
 *   0x1409be3de sub_1409c46a0
 *   0x1409be3e8 sub_140438e40
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfc190 u"Shape"
 *   0x141cfc1a0 u"ForceRadius"
 *   0x141cfc1b8 u"ForceTopRadius"
 *   0x141cfc1d8 u"ForceHeight"
 *   0x141cfc1f0 u"HeightOffset"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d003e0 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d003e0 vtable_141d003e0 [code]
 * interface:
 *   signature: void class_141d003e0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d003e0; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2dc_32, f0x2e0_32, f0x2ec_32, f0x2f0_32 */

struct s_1409bdf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bdf80_32) == 60, "");

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c46a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bdf80 class_141d003e0__vf18 (1161 bytes)
// likely: that there is no result (heuristic)
void class_141d003e0__vf18(struct class_141d003e0 *this, void *a2)
{
    struct s_1409bdf80_32 *v1;
    uint32_t v2, v9, v12, v14, v17, v20, v23, v25, v27;
    uint64_t v3, v5, v6, v10, v15, v18, v21, v24, v26, v28, v29;
    int32_t v4, v11, v16, v19, v22;
    struct s_1409c46a0_0 *v7, *v30;
    struct s_1403c4d90_0 *v8;
    uint8_t v13;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_68);
        v2 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 16;
        *(uint32_u *)&local_60[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_68 = v3;
        v4 = *(uint32_u *)local_60;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_60;
        }
    }
    v5 = wcsstr(v2 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"Shape") /* likely */;
    *(uint64_u *)local_60 = 0;
    v6 = local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v5 == 0) {
        v7 = (struct s_1409c46a0_0 *)this->f0x2c0_64;
        if (v7 == NULL) {
            return;
        }
        if (sub_1409c4750(v7) == 0) {
            return;
        }
        sub_140434480(local_48, sub_1409c4750(this->f0x2c0_64));
        if (v1->f0x38_32 != -1) {
            v8 = (void *)v1 + 72;
            sub_1403c4d50(v8, &local_58);
            v9 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v10;
            v11 = *(uint32_u *)local_50;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_50;
            }
            v8 = (void *)v1 + 72;
        }
        shadow_1 = 241;
        if (wcsstr(v9 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"ForceRadius") /* likely */ != 0) {
            v12 = 241;
            v13 = 1;
        } else {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50(v8, &local_68);
                v14 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v15;
                v16 = *(uint32_u *)local_60;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_60;
                }
            }
            shadow_1 = 1011;
            if (wcsstr(v14 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"ForceTopRadius") /* likely */ != 0) {
                v12 = 1011;
                v13 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v8, &local_78);
                    v17 = *(uint32_u *)local_70;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    local_78 = v18;
                    v19 = *(uint32_u *)local_70;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_70;
                    }
                }
                shadow_1 = 4087;
                if (wcsstr(v17 != 0 ? local_78 : (uint64_t)&g_141a682c0, u"ForceHeight") /* likely */ != 0) {
                    v12 = 4087;
                    v13 = 1;
                } else {
                    if (v1->f0x38_32 != -1) {
                        sub_1403c4d50(v8, &local_88);
                        v20 = *(uint32_u *)local_80;
                    } else {
                        local_88 = 0;
                        *(uint32_u *)local_80 = 16;
                        *(uint32_u *)&local_80[4] = 16;
                        v21 = sub_140324c10(0, 32, 8) /* likely */;
                        local_88 = v21;
                        v22 = *(uint32_u *)local_80;
                        if (v22 == 0) {
                            v20 = v22;
                        } else {
                            memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                            v20 = *(uint32_u *)local_80;
                        }
                    }
                    if (wcsstr(v20 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"HeightOffset") /* likely */ != 0) {
                        v12 = 0x3fff;
                        v13 = 1;
                    } else {
                        v12 = 0x3fff;
                        v13 = 0;
                    }
                }
            }
        }
        if (((uint8_t)v12 & 8) != 0) {
            v23 = v12 & 0xfffffff7;
            shadow_1 = v23;
            *(uint64_u *)local_80 = 0;
            v24 = local_88;
            if (v24 == 0) {
                v12 = v23;
            } else {
                sub_140324820(v24) /* likely */;
                local_88 = 0;
                v12 = v23;
            }
        }
        if (((uint8_t)v12 & 4) != 0) {
            v25 = v12 & 0xfffffffb;
            shadow_1 = v25;
            *(uint64_u *)local_70 = 0;
            v26 = local_78;
            if (v26 == 0) {
                v12 = v25;
            } else {
                sub_140324820(v26) /* likely */;
                local_78 = 0;
                v12 = v25;
            }
        }
        if (((uint8_t)v12 & 2) != 0) {
            v27 = v12 & 0xfffffffd;
            shadow_1 = v27;
            *(uint64_u *)local_60 = 0;
            v28 = local_68;
            if (v28 == 0) {
                v12 = v27;
            } else {
                sub_140324820(v28) /* likely */;
                local_68 = 0;
                v12 = v27;
            }
        }
        if (((uint8_t)v12 & 1) != 0) {
            *(uint64_u *)local_50 = 0;
            v29 = local_58;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
        if (v13 != 0) {
            sub_1409c46a0(this->f0x2c0_64, this->f0x2dc_32, this->f0x2e0_32, this->f0x2ec_32, this->f0x2f0_32);
        }
        sub_140438e40(local_48);
    } else {
        sub_14086f180(this, this->f0x2c8_64);
        this->f0x2c8_64 = 0;
        v30 = (struct s_1409c46a0_0 *)this->f0x2c0_64;
        if (v30 != NULL) {
            if (sub_1409c4750(v30) != 0) {
                this->f0x2c8_64 = sub_1409c4750(this->f0x2c0_64);
                sub_1409c46a0(this->f0x2c0_64, this->f0x2dc_32, this->f0x2e0_32, this->f0x2ec_32, this->f0x2f0_32);
                sub_1408669f0(this, this->f0x2c8_64);
            }
        }
    }
    return;
}
