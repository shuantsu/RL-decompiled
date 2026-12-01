/* class_141cff670::vf18 @ 0x1409bd910
 * name: class_141cff670::vf18 (vtable); C name class_141cff670__vf18
 * 1067 bytes, 47 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bd936 sub_1405c0cc0
 *   0x1409bd96c sub_140324c10
 *   0x1409bd98d memcpy (import)
 *   0x1409bd99c sub_1403c4d50
 *   0x1409bd9bc wcsstr (import)
 *   0x1409bd9d1 sub_140324820
 *   0x1409bd9ea sub_14086f180
 *   0x1409bda06 sub_1409c4750
 *   0x1409bda1b sub_1409c4750
 *   0x1409bda6c sub_1403a9c70
 *   0x1409bda7e (indirect)
 *   0x1409bda8a sub_1408669f0
 *   0x1409bdaa4 sub_1409c4750
 *   0x1409bdab9 sub_1409c4750
 *   0x1409bdac5 sub_140434480
 *   0x1409bdaf0 sub_140324c10
 *   0x1409bdb11 memcpy (import)
 *   0x1409bdb2a sub_1403c4d50
 *   0x1409bdb4b wcsstr (import)
 *   0x1409bdb7e sub_140324c10
 *   0x1409bdb9f memcpy (import)
 *   0x1409bdbad sub_1403c4d50
 *   0x1409bdbce wcsstr (import)
 *   0x1409bdc01 sub_140324c10
 *   0x1409bdc22 memcpy (import)
 *   0x1409bdc30 sub_1403c4d50
 *   0x1409bdc4e wcsstr (import)
 *   0x1409bdc78 sub_140324820
 *   0x1409bdc99 sub_140324820
 *   0x1409bdcb4 sub_140324820
 *   0x1409bdd04 sub_1403a9c70
 *   0x1409bdd16 (indirect)
 *   0x1409bdd1d sub_140438e40
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfbf50 u"Shape"
 *   0x141cfbf60 u"RoughExtentX"
 *   0x141cfbf80 u"RoughExtentY"
 *   0x141cfbfa0 u"RoughExtentZ"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbc40 g_1424fbc40 read 8
 * class: class_141cff670 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cff670 vtable_141cff670 [code]
 * interface:
 *   signature: void class_141cff670__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cff670; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2d0_32, f0x2d4_32, f0x2d8_32 */

struct s_1409bd910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd910_32) == 60, "");

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409bd910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd910_33) == 8, "");

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bd910 class_141cff670__vf18 (1067 bytes)
// likely: that there is no result (heuristic)
void class_141cff670__vf18(struct class_141cff670 *this, void *a2)
{
    struct s_1409bd910_32 *v1;
    uint32_t v2, v9, v12, v14, v17, v20, v22;
    uint64_t v3, v5, v6, v10, v15, v18, v21, v23, v24, v26, v29;
    int32_t v4, v11, v16, v19;
    struct s_1409bd910_33 *v7, *v25, *v27, *v28;
    struct s_1403c4d90_0 *v8;
    uint8_t v13;
    uint8_t local_78[8];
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
        v7 = (struct s_1409bd910_33 *)this->f0x2c0_64;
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
        shadow_1 = 121;
        if (wcsstr(v9 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"RoughExtentX") /* likely */ != 0) {
            v12 = 121;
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
            shadow_1 = 507;
            if (wcsstr(v14 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"RoughExtentY") /* likely */ != 0) {
                v12 = 507;
                v13 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50(v8, local_78);
                    v17 = *(uint32_u *)local_70;
                } else {
                    *(uint64_u *)local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_78 = v18;
                    v19 = *(uint32_u *)local_70;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_70;
                    }
                }
                if (wcsstr(v17 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0, u"RoughExtentZ") /* likely */ != 0) {
                    v12 = 2047;
                    v13 = 1;
                } else {
                    v12 = 2047;
                    v13 = 0;
                }
            }
        }
        if (((uint8_t)v12 & 4) != 0) {
            v20 = v12 & 0xfffffffb;
            shadow_1 = v20;
            *(uint64_u *)local_70 = 0;
            v21 = *(uint64_u *)local_78;
            if (v21 == 0) {
                v12 = v20;
            } else {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)local_78 = 0;
                v12 = v20;
            }
        }
        if (((uint8_t)v12 & 2) != 0) {
            v22 = v12 & 0xfffffffd;
            shadow_1 = v22;
            *(uint64_u *)local_60 = 0;
            v23 = local_68;
            if (v23 == 0) {
                v12 = v22;
            } else {
                sub_140324820(v23) /* likely */;
                local_68 = 0;
                v12 = v22;
            }
        }
        if (((uint8_t)v12 & 1) != 0) {
            *(uint64_u *)local_50 = 0;
            v24 = local_58;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
        }
        if (v13 != 0) {
            v25 = (struct s_1409bd910_33 *)this->f0x2c0_64;
            *(uint32_u *)local_78 = this->f0x2d0_32;
            *(uint32_u *)&local_78[4] = this->f0x2d4_32;
            *(uint32_u *)local_70 = this->f0x2d8_32;
            v26 = *(uint64_u *)(v25->f0x0_64 + 536);
            ((fn_t)v26)(v25, sub_1403a9c70(v25, *(uint64_u *)&g_1424fbc40, 0), local_78, 0) /* likely */;
        }
        sub_140438e40(local_48);
    } else {
        sub_14086f180(this, this->f0x2c8_64);
        this->f0x2c8_64 = 0;
        v27 = (struct s_1409bd910_33 *)this->f0x2c0_64;
        if (v27 != NULL) {
            if (sub_1409c4750(v27) != 0) {
                this->f0x2c8_64 = sub_1409c4750(this->f0x2c0_64);
                v28 = (struct s_1409bd910_33 *)this->f0x2c0_64;
                *(uint32_u *)local_78 = this->f0x2d0_32;
                *(uint32_u *)&local_78[4] = this->f0x2d4_32;
                *(uint32_u *)local_70 = this->f0x2d8_32;
                v29 = *(uint64_u *)(v28->f0x0_64 + 536);
                ((fn_t)v29)(v28, sub_1403a9c70(v28, *(uint64_u *)&g_1424fbc40, 0), local_78, 0) /* likely */;
                sub_1408669f0(this, this->f0x2c8_64);
            }
        }
    }
    return;
}
