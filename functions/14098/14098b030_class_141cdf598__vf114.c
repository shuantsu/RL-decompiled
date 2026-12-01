/* class_141cdf598::vf114 @ 0x14098b030
 * name: class_141cdf598::vf114 (vtable); C name class_141cdf598__vf114
 * 776 bytes, 46 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098b075 (indirect)
 *   0x14098b094 (indirect)
 *   0x14098b0b0 (indirect)
 *   0x14098b0ca sub_14098b340
 *   0x14098b10e sub_1402ee560
 *   0x14098b152 sub_140324c10
 *   0x14098b173 memcpy (import)
 *   0x14098b19f sub_140324c10
 *   0x14098b1c0 memcpy (import)
 *   0x14098b1cf sub_1403c4d50
 *   0x14098b1f9 sub_140396550
 *   0x14098b20c sub_140324820
 *   0x14098b222 sub_140324820
 *   0x14098b258 sub_1402790b0
 *   0x14098b272 (indirect)
 *   0x14098b28a (indirect)
 *   0x14098b297 sub_14098b340
 *   0x14098b302 sub_1402790b0
 *   0x14098b30d sub_14098b340
 *   0x14098b31a sub_14098b4b0
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf6820 u"Can't call AddForceField() on (%s)->(%s) during async work!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 114, overrides class_141b842f8::vf114; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 114 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 114 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 114 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 114 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 114 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 114 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 114 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 114 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf114(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x190_32, f0x280_64, f0x2f8_64, f0x4d4_32, f0x4fc_32, f0x5a0_64, f0x63c_32 */

struct s_14098b030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b030_32) == 492, "");

struct s_14098b030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b030_33) == 12, "");

struct s_14098b030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b030_34) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14098b030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b030_35) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098b030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b030_36) == 857, "");

// 0x14098b030 class_141cdf598__vf114 (776 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf114(struct class_141cdf598 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    struct s_14098b030_32 *v1;
    struct s_14098b030_33 *v2;
    uint64_t v3, v6, v8, v10, v11, v13;
    struct s_14098b030_34 *v4;
    uint32_t v5;
    int32_t v7, v9, v14, v16;
    struct s_14098b030_35 *v12;
    void *v15, *v17, *v20;
    uint8_t v18;
    float v19;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x190_32 & 0x20000) != 0) {
        return;
    }
    if (this->f0x4d4_32 == 0) {
        if (this->f0x2f8_64 == 0 && this->f0x5a0_64 == 0) {
            return;
        }
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1->f0x1e0_32 != 0 && v1->f0x1e8_32 == 1) {
            v2 = (struct s_14098b030_33 *)sub_1402ee560(this, &local_38);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            v4 = (struct s_14098b030_34 *)this->f0x90_64;
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_48);
                    v5 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v6;
                    v7 = *(uint32_u *)local_40;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v8 = sub_140324c10(v4, 10, 8) /* likely */;
                local_48 = v8;
                v9 = *(uint32_u *)local_40;
                if (v9 == 0) {
                    v5 = v9;
                } else {
                    memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                    v5 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't call AddForceField() on (%s)->(%s) during async work!", v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, v3) /* likely */;
            *(uint64_u *)local_40 = 0;
            v10 = local_48;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_48 = 0;
            }
            local_30 = 0;
            v11 = local_38;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        }
        v12 = (struct s_14098b030_35 *)this->f0x2f8_64;
        if (v12 != NULL && a5 != 0) {
            if ((int32_t)v12->f0x78_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (void *)sub_1402790b0(*(uint64_u *)(v12->f0x70_64 + v13));
                    if (v15 == NULL) goto continue_b34;
                    if ((uint8_t)VCALL(v15, 29)(v15) /* likely */ == 0) goto continue_b34;
                    if ((uint8_t)VCALL(v15, 91)(v15, 128) /* likely */ == 0) {
                        sub_14098b340(v15, a2);
                    }
                continue_b34:
                    v16 = v14 + 1;
                    v12 = (struct s_14098b030_35 *)this->f0x2f8_64;
                    v13 = v13 + 8;
                    v14 = v16;
                } while (v14 < (int32_t)v12->f0x78_32);
            }
        }
        v17 = (void *)this->f0x5a0_64;
        if (v17 == NULL) {
            return;
        }
        v18 = this->f0x4fc_32;
        if ((v18 & 1) == 0 || a4 == 0 || (v18 & 4) != 0) {
            return;
        }
        v19 = this->f0x63c_f32;
        if (!(v19 > 0.0f)) {
            return;
        }
        if ((*(uint8_t *)(this->f0x280_64 + 856) & 2) == 0 || v12 == NULL || v12->f0x78_32 != 1) {
            sub_14098b4b0(v17, a2, v19);
        } else {
            sub_14098b340(sub_1402790b0(*(uint64_u *)v12->f0x70_64), a2);
        }
    } else {
        shadow_0 = 0;
        v20 = (void *)this->vt->vf141(this, 0) /* likely */;
        if (v20 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v20, 29)(v20) /* likely */ != 0) {
            if ((uint8_t)VCALL(v20, 91)(v20, 128) /* likely */ == 0 && a5 != 0) {
                sub_14098b340(v20, a2);
            }
        }
    }
    return;
}
