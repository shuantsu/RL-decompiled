/* class_141cdf598::vf18 @ 0x1408de170
 * name: class_141cdf598::vf18 (vtable); C name class_141cdf598__vf18
 * 718 bytes, 39 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408de193 class_141b842f8::vf18
 *   0x1408de1c8 sub_1403a6150
 *   0x1408de1e7 sub_1403a7030
 *   0x1408de1fb sub_1408dde20
 *   0x1408de241 sub_140324c10
 *   0x1408de257 memcpy (import)
 *   0x1408de287 sub_140324c10
 *   0x1408de2a4 sub_1403e43f0
 *   0x1408de2cd sub_1403a6150
 *   0x1408de2ec sub_1403a7030
 *   0x1408de320 sub_1405f1a60
 *   0x1408de32c sub_1405f52e0
 *   0x1408de35a sub_1403b9410
 *   0x1408de39a sub_140324c10
 *   0x1408de3bb memcpy (import)
 *   0x1408de3cb sub_1403c4d50
 *   0x1408de3f1 _wcsicmp (import)
 *   0x1408de418 sub_140324820
 *   0x1408de423 sub_14073f090
 * tail calls:
 *   sub_1409a2cf0
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdd5c8 u"AnimSets"
 *   0x141cdd5e0 u"This actor is being used by Matinee. Close Matinee to modify..."
 *   0x141cdd670 u"AnimTreeTemplate"
 *   0x141cdd698 u"StreamingDistanceMultiplier"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141cdf598 (slot 18, overrides class_141b842f8::vf18; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 18 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 18 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 18 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 18 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 18 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 18 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 18 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x290_64, f0x298_64, f0x3a8_64, f0x3b0_32, f0x3b8_64, f0x3c0_32, f0x3c4_32, f0x4fc_32 */

struct s_1408de170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de170_32) == 60, "");

struct s_1408de170_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de170_33) == 8, "");

struct s_1408de170_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de170_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408de170 class_141cdf598__vf18 (718 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf18(struct class_141cdf598 *this, void *a2)
{
    void *rdi; // = rdi at entry
    struct s_1408de170_32 *v1, *v6;
    struct s_1408de170_33 *v2;
    int32_t v3, v13;
    uint32_t v4;
    uint64_t v5, v11, v12, v14;
    struct s_1408de170_34 *v7;
    struct s_1403b9410_0 *v8;
    uint8_t v9, v10;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_1 = 0;
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1409a2cf0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1408de170_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    *(uint64_u *)shadow_1 = v2->f0x0_64;
    if ((uint32_t)sub_1403a7030(shadow_1, u"AnimSets") != 0) {
        if ((uint32_t)sub_1408dde20(this->f0x90_64) != 0) {
            sub_1403e43f0(0, u"This actor is being used by Matinee. Close Matinee to modify AnimSets.") /* likely */;
        } else if ((void *)&this->f0x3b8_64 == &this->f0x3a8_64) {
            this->f0x4fc_32 = this->f0x4fc_32 | 0x8000;
            rdi = (void *)this + 952;
        } else {
            v3 = this->f0x3b0_32;
            this->f0x3c0_32 = 0;
            v4 = this->f0x3c4_32;
            if (v3 < 1) {
                if (v4 == 0) {
                    this->f0x4fc_32 = this->f0x4fc_32 | 0x8000;
                    rdi = (void *)this + 952;
                } else {
                    this->f0x3c4_32 = 0;
                    v5 = this->f0x3b8_64;
                    if (v5 == 0) {
                        this->f0x4fc_32 = this->f0x4fc_32 | 0x8000;
                        rdi = (void *)this + 952;
                    } else {
                        this->f0x3b8_64 = sub_140324c10(v5, 0, 8) /* likely */;
                        this->f0x4fc_32 = this->f0x4fc_32 | 0x8000;
                        rdi = (void *)this + 952;
                    }
                }
            } else {
                if (v4 != (uint32_t)v3) {
                    this->f0x3c4_32 = v3;
                    this->f0x3b8_64 = sub_140324c10(this->f0x3b8_64, (uint32_t)(v3 << 3), 8) /* likely */;
                }
                memcpy(this->f0x3b8_64, this->f0x3a8_64, (int64_t)(int32_t)this->f0x3b0_32 << 3) /* likely */;
                this->f0x3c0_32 = this->f0x3b0_32;
                this->f0x4fc_32 = this->f0x4fc_32 | 0x8000;
                rdi = (void *)this + 952;
            }
        }
    }
    v6 = *(ptr_u *)a2;
    if (v6->f0x38_32 == -1) {
        v7 = (struct s_1408de170_34 *)sub_1403a6150(&local_48, u"<uninitialized>", 1);
    } else {
        v7 = (void *)v6 + 72;
    }
    shadow_2 = v7->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"AnimTreeTemplate") != 0 && this->f0x290_64 == 0) {
        rdi = *(ptr_u *)&g_1423b8e68;
        *(uint64_u *)shadow_1 = 0;
        v8 = *(ptr_u *)&g_1424fa068;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
            sub_1405f52e0();
            v8 = *(ptr_u *)&g_1424fa068;
        }
        this->f0x298_64 = sub_1403b9410(v8, this, *(uint64_u *)shadow_1, 0, 0, rdi, 0, 0);
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v11 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v12 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v12;
            v13 = *(uint32_u *)local_40;
            if (v13 == 0) {
                v11 = v13;
            } else {
                memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                v11 = *(uint32_u *)local_40;
            }
        }
        if ((uint32_t)_wcsicmp((uint32_t)v11 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"StreamingDistanceMultiplier", v11) /* likely */ != 0) {
            v9 = 7;
            v10 = 0;
        } else {
            v9 = 7;
            v10 = 1;
        }
    }
    if ((v9 & 1) != 0) {
        *(uint64_u *)local_40 = 0;
        v14 = local_48;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    if (v10 != 0) {
        sub_14073f090();
    }
    sub_1409a2cf0(this); return;
}
