/* class_141d051e0::vf18 @ 0x1409be8a0
 * name: class_141d051e0::vf18 (vtable); C name class_141d051e0__vf18
 * 1084 bytes, 50 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2410, unwind sub_1419d2440
 * calls:
 *   0x1409be8c8 class_141b842f8::vf18
 *   0x1409be8fe sub_140324c10
 *   0x1409be91f memcpy (import)
 *   0x1409be92e sub_1403c4d50
 *   0x1409be94e wcsstr (import)
 *   0x1409be963 sub_140324820
 *   0x1409be985 sub_14086f180
 *   0x1409be9a1 sub_1409c4750
 *   0x1409be9b6 sub_1409c4750
 *   0x1409bea07 sub_1403a9c70
 *   0x1409bea19 (indirect)
 *   0x1409bea32 sub_1408669f0
 *   0x1409bea4c sub_1409c4750
 *   0x1409bea61 sub_1409c4750
 *   0x1409bea6d sub_140434480
 *   0x1409bea98 sub_140324c10
 *   0x1409beab9 memcpy (import)
 *   0x1409beac8 sub_1403c4d50
 *   0x1409beae9 wcsstr (import)
 *   0x1409beb1c sub_140324c10
 *   0x1409beb3d memcpy (import)
 *   0x1409beb4c sub_1403c4d50
 *   0x1409beb6d wcsstr (import)
 *   0x1409beba0 sub_140324c10
 *   0x1409bebc1 memcpy (import)
 *   0x1409bebd0 sub_1403c4d50
 *   0x1409bebee wcsstr (import)
 *   0x1409bec18 sub_140324820
 *   0x1409bec39 sub_140324820
 *   0x1409bec54 sub_140324820
 *   0x1409beca4 sub_1403a9c70
 *   0x1409becb6 (indirect)
 *   0x1409becbd sub_140438e40
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfbe30 u"Shape"
 *   0x141cfbe40 u"RoughExtentX"
 *   0x141cfbe60 u"RoughExtentY"
 *   0x141cfbe80 u"RoughExtentZ"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbc40 g_1424fbc40 read 8
 * class: class_141d051e0 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d051e0 vtable_141d051e0 [code]
 * interface:
 *   signature: void class_141d051e0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d051e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64, f0x260_64, f0x2c8_32, f0x2cc_32, f0x2d0_32 */

struct s_1409be8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409be8a0_32) == 60, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409be8a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409be8a0_33) == 8, "");

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

// 0x1409be8a0 class_141d051e0__vf18 (1084 bytes)
// likely: that there is no result (heuristic)
void class_141d051e0__vf18(struct class_141d051e0 *this, void *a2)
{
    struct s_1409be8a0_32 *v1;
    uint32_t v2, v8, v11, v13, v16, v19, v21;
    uint64_t v3, v5, v6, v9, v14, v17, v20, v22, v23, v25, v29;
    int32_t v4, v10, v15, v18;
    struct s_1409be8a0_33 *v7, *v24, *v27, *v28;
    uint8_t v12;
    struct s_1408669f0_0 *v26, *v30;
    uint8_t local_68[8];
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
        v7 = (struct s_1409be8a0_33 *)this->f0x258_64;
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
        shadow_1 = 121;
        if (wcsstr(v8 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"RoughExtentX") /* likely */ != 0) {
            v11 = 121;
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
            shadow_1 = 507;
            if (wcsstr(v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"RoughExtentY") /* likely */ != 0) {
                v11 = 507;
                v12 = 1;
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, local_68);
                    v16 = *(uint32_u *)local_60;
                } else {
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v17 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_68 = v17;
                    v18 = *(uint32_u *)local_60;
                    if (v18 == 0) {
                        v16 = v18;
                    } else {
                        memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                        v16 = *(uint32_u *)local_60;
                    }
                }
                if (wcsstr(v16 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0, u"RoughExtentZ") /* likely */ != 0) {
                    v11 = 2047;
                    v12 = 1;
                } else {
                    v11 = 2047;
                    v12 = 0;
                }
            }
        }
        if (((uint8_t)v11 & 4) != 0) {
            v19 = v11 & 0xfffffffb;
            shadow_1 = v19;
            *(uint64_u *)local_60 = 0;
            v20 = *(uint64_u *)local_68;
            if (v20 == 0) {
                v11 = v19;
            } else {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)local_68 = 0;
                v11 = v19;
            }
        }
        if (((uint8_t)v11 & 2) != 0) {
            v21 = v11 & 0xfffffffd;
            shadow_1 = v21;
            *(uint64_u *)local_50 = 0;
            v22 = local_58;
            if (v22 == 0) {
                v11 = v21;
            } else {
                sub_140324820(v22) /* likely */;
                local_58 = 0;
                v11 = v21;
            }
        }
        if (((uint8_t)v11 & 1) != 0) {
            *(uint64_u *)local_40 = 0;
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
        }
        if (v12 != 0) {
            v24 = (struct s_1409be8a0_33 *)this->f0x258_64;
            *(uint32_u *)local_68 = this->f0x2c8_32;
            *(uint32_u *)&local_68[4] = this->f0x2cc_32;
            *(uint32_u *)local_60 = this->f0x2d0_32;
            v25 = *(uint64_u *)(v24->f0x0_64 + 536);
            ((fn_t)v25)(v24, sub_1403a9c70(v24, *(uint64_u *)&g_1424fbc40, 0), local_68, 0) /* likely */;
        }
        sub_140438e40(local_38);
    } else {
        v26 = (struct s_1408669f0_0 *)this->f0x90_64;
        if (v26 != NULL) {
            sub_14086f180(v26, this->f0x260_64);
        }
        this->f0x260_64 = 0;
        v27 = (struct s_1409be8a0_33 *)this->f0x258_64;
        if (v27 != NULL) {
            if (sub_1409c4750(v27) != 0) {
                this->f0x260_64 = sub_1409c4750(this->f0x258_64);
                v28 = (struct s_1409be8a0_33 *)this->f0x258_64;
                *(uint32_u *)local_68 = this->f0x2c8_32;
                *(uint32_u *)&local_68[4] = this->f0x2cc_32;
                *(uint32_u *)local_60 = this->f0x2d0_32;
                v29 = *(uint64_u *)(v28->f0x0_64 + 536);
                ((fn_t)v29)(v28, sub_1403a9c70(v28, *(uint64_u *)&g_1424fbc40, 0), local_68, 0) /* likely */;
                v30 = (struct s_1408669f0_0 *)this->f0x90_64;
                if (v30 != NULL) {
                    sub_1408669f0(v30, this->f0x260_64);
                }
            }
        }
    }
    return;
}
