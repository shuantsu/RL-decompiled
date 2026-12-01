/* class_141bd6a58::vf8 @ 0x140507c40
 * name: class_141bd6a58::vf8 (vtable); C name class_141bd6a58__vf8
 * 998 bytes, 68 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140507c5c (indirect)
 *   0x140507c6d (indirect)
 *   0x140507c94 (indirect)
 *   0x140507cd4 (indirect)
 *   0x140507ceb sub_1403b2430
 *   0x140507d83 (indirect)
 *   0x140507d94 (indirect)
 *   0x140507dad (indirect)
 *   0x140507dbe (indirect)
 *   0x140507dd9 (indirect)
 *   0x140507dea (indirect)
 *   0x140507e26 (indirect)
 *   0x140507e5d (indirect)
 *   0x140507e80 sub_140505880
 *   0x140507ecd (indirect)
 *   0x140507ee5 (indirect)
 *   0x140507ef1 sub_14050cc90
 *   0x140507f08 (indirect)
 *   0x140507f14 sub_14050cc90
 *   0x140507f2b (indirect)
 *   0x140507f37 sub_14050cc90
 *   0x140507f7e sub_1402ed320
 *   0x140507fb8 (indirect)
 *   0x140507fdb (indirect)
 *   0x140508002 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd32d0 u"HasQualitySwitch changed"
 *   0x141bd3310 u"HasHandheldQualityConnection changed"
 *   0x141bd3360 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bd33a8 u"Engine.Engine"
 *   0x141bd33d0 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bd3418 u"Engine.Engine"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6a58 (slot 8, overrides class_141bd6178::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i64@rax class_141bd6a58__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xa0_8, f0xa0_32, f0xb0_64, f0xb8_64, f0x280_64, f0x2a8_32, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x320_64, f0x328_32, f0x340_64, … (17 in all) */

struct s_140507c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507c40_32) == 164, "");

struct s_140507c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507c40_33) == 164, "");

struct s_140507c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507c40_34) == 164, "");

struct s_14050cc90_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140507c40 class_141bd6a58__vf8 (998 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6a58__vf8(struct class_141bd6a58 *this)
{
    void *v1, *v4, *v8, *v18, *v20, *v30, *v34, *v35;
    uint64_t v2, v6, v10, v15, v31, v33;
    int32_t v3, v5, v7, v9;
    uint32_t v11, v12, v14, v16, v17, v19, v21, v29;
    struct class_141bd6a58 *v13, *v22;
    struct s_14050cc90_0 *v23;
    uint128_t v24, v26, v28;
    struct s_14050cc90_0 *v25;
    struct s_14050cc90_0 *v27;
    struct s_1402ec580_0 *v32;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1) /* likely */;
    }
    this->vt->vf136_DumpTempAllocsToFile(this) /* likely */;
    if ((int32_t)this->f0x348_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x340_64 + 48);
            if (v4 != NULL) {
                VCALL(v4, 41)(v4) /* likely */;
            }
            v5 = v3 + 1;
            v2 = v2 + 56;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x348_32);
    }
    if ((int32_t)this->f0x328_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + this->f0x320_64 + 48);
            if (v8 != NULL) {
                VCALL(v8, 41)(v8) /* likely */;
            }
            v9 = v7 + 1;
            v6 = v6 + 64;
            v7 = v9;
        } while (v7 < (int32_t)this->f0x328_32);
    }
    sub_1403b2430(this);
    v10 = this->f0xb8_64;
    if (v10 != 0) {
        this->f0xb0_64 = v10;
        this->f0xb8_64 = 0;
    }
    v11 = this->f0xa0_32;
    if ((v11 >> 8) & 1) {
        this->f0xa0_32 = v11 | 0x80;
    }
    v12 = this->f0x2a8_32;
    if (((uint8_t)v12 & 1) != 0 && this->f0x280_64 == 0) {
        this->f0x2a8_32 = v12 & 0xfffffffe;
    }
    if (!((this->f0x10_32 >> 25) & 1)) {
        v13 = this;
        while (((uint64_t)v13->f0x10_32 & 0x600) == 0) {
            v13 = (struct class_141bd6a58 *)v13->f0x40_64;
            if (v13 == NULL) {
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v14 = 0;
                } else {
                    v14 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) & 1;
                }
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v15 = 0;
                } else {
                    v15 = (*(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) >> 1) & 1;
                }
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v16 = 0;
                } else {
                    v16 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160);
                }
                v17 = this->f0xa0_32;
                if ((v17 & 1) != v14) {
                    v18 = (void *)(uint64_t)this->vt;
                    this->f0xa0_32 = (v17 & 0xfffffffe) | v14;
                    ((struct class_141bd6a58_vtbl *)v18)->vf58(this, 1, u"HasQualitySwitch changed") /* likely */;
                }
                v19 = this->f0xa0_32;
                if (((v19 >> 1) & 1) != (uint32_t)v15) {
                    v20 = (void *)(uint64_t)this->vt;
                    this->f0xa0_32 = (v19 & 0xfffffffd) | (uint32_t)(v15 << 1);
                    ((struct class_141bd6a58_vtbl *)v20)->vf58(this, 1, u"HasHandheldQualityConnection changed") /* likely */;
                }
                v21 = this->f0xa0_32;
                this->f0xa0_32 = ((v21 ^ v16) & 4) ^ v21;
                break;
            }
        }
    }
    sub_140505880(this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e04 == 0 && *(uint64_u *)&g_1424fb810 != 0 && !((this->f0x10_32 >> 25) & 1)) {
        v22 = this;
        while (((uint64_t)v22->f0x10_32 & 0x600) == 0) {
            v22 = (struct class_141bd6a58 *)v22->f0x40_64;
            if (v22 == NULL) {
                this->vt->vf115_Bytes(this) /* likely */;
                break;
            }
        }
    }
    v23 = (struct s_14050cc90_0 *)this->f0x2d0_64;
    if (v23 != NULL) {
        v24 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v23, v24);
    }
    v25 = (struct s_14050cc90_0 *)this->f0x2d8_64;
    if (v25 != NULL) {
        v26 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v25, v26);
    }
    v27 = (struct s_14050cc90_0 *)this->f0x2e0_64;
    if (v27 != NULL) {
        v28 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v27, v28);
    }
    v29 = *(uint32_u *)&g_1423b8e00;
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            if (v29 == 0) goto L_b59;
            return this->vt->vf134(this) /* likely */;
        }
        v30 = (void *)u"Engine.Engine";
        v31 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    } else {
        v30 = (void *)u"Engine.Engine";
        v31 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    }
    v32 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 1;
    sub_1402ed320(v32, v30, v31, &shadow_0, &g_1423b9700);
    if (shadow_0 != 0) {
        if ((this->f0xa0_8 & 1) != 0) {
            return this->vt->vf134(this) /* likely */;
        }
    }
L_b59:
    v33 = this->vt->vf112(this) /* likely */;
    v34 = (void *)this->f0x2c0_64;
    if (v34 != NULL && (uint32_t)v33 != 0) {
        VCALL(v34, 0)(v34, 1) /* likely */;
        this->f0x2c0_64 = 0;
    }
    v35 = (void *)this->f0x2c8_64;
    if (v35 == NULL || (uint32_t)v33 == 1) {
        return this->vt->vf134(this) /* likely */;
    }
    VCALL(v35, 0)(v35, 1) /* likely */;
    this->f0x2c8_64 = 0;
    return this->vt->vf134(this) /* likely */;
}
