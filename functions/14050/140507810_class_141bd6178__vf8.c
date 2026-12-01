/* class_141bd6178::vf8 @ 0x140507810
 * name: class_141bd6178::vf8 (vtable); C name class_141bd6178__vf8
 * 848 bytes, 56 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050781d sub_1403b2430
 *   0x1405078b8 (indirect)
 *   0x1405078c9 (indirect)
 *   0x1405078e2 (indirect)
 *   0x1405078f3 (indirect)
 *   0x14050790e (indirect)
 *   0x14050791f (indirect)
 *   0x14050795b (indirect)
 *   0x140507997 (indirect)
 *   0x1405079ba sub_140505880
 *   0x140507a0a (indirect)
 *   0x140507a22 (indirect)
 *   0x140507a2e sub_14050cc90
 *   0x140507a45 (indirect)
 *   0x140507a51 sub_14050cc90
 *   0x140507a68 (indirect)
 *   0x140507a74 sub_14050cc90
 *   0x140507abb sub_1402ed320
 *   0x140507afe (indirect)
 *   0x140507b21 (indirect)
 *   0x140507b48 (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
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
 * class: class_141bd6178 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141bd6178 vtable_141bd6178 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xa0_8, f0xa0_32, f0xb0_64, f0xb8_64, f0x280_64, f0x2a8_32, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_140507810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507810_32) == 164, "");

struct s_140507810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507810_33) == 164, "");

struct s_140507810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507810_34) == 164, "");

struct s_14050cc90_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140507810 class_141bd6178__vf8 (848 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf8(struct class_141bd6178 *this)
{
    uint64_t v1, v6, v22, v24, v25, v27;
    uint32_t v2, v3, v5, v7, v8, v10, v12, v20;
    struct class_141bd6178 *v4, *v13;
    void *v9, *v11, *v21, *v26, *v28;
    struct s_14050cc90_0 *v14;
    uint128_t v15, v17, v19;
    struct s_14050cc90_0 *v16;
    struct s_14050cc90_0 *v18;
    struct s_1402ec580_0 *v23;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        this->f0xb0_64 = v1;
        this->f0xb8_64 = 0;
    }
    v2 = this->f0xa0_32;
    if ((v2 >> 8) & 1) {
        this->f0xa0_32 = v2 | 0x80;
    }
    v3 = this->f0x2a8_32;
    if (((uint8_t)v3 & 1) != 0 && this->f0x280_64 == 0) {
        this->f0x2a8_32 = v3 & 0xfffffffe;
    }
    if (!((this->f0x10_32 >> 25) & 1)) {
        v4 = this;
        while (((uint64_t)v4->f0x10_32 & 0x600) == 0) {
            v4 = (struct class_141bd6178 *)v4->f0x40_64;
            if (v4 == NULL) {
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) & 1;
                }
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v6 = 0;
                } else {
                    v6 = (*(uint32_u *)(this->vt->vf95(this) /* likely */ + 160) >> 1) & 1;
                }
                if (this->vt->vf95(this) /* likely */ == 0) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)(this->vt->vf95(this) /* likely */ + 160);
                }
                v8 = this->f0xa0_32;
                if ((v8 & 1) != v5) {
                    v9 = (void *)(uint64_t)this->vt;
                    this->f0xa0_32 = (v8 & 0xfffffffe) | v5;
                    ((struct class_141bd6178_vtbl *)v9)->vf58(this, 1, u"HasQualitySwitch changed") /* likely */;
                }
                v10 = this->f0xa0_32;
                if (((v10 >> 1) & 1) != (uint32_t)v6) {
                    v11 = (void *)(uint64_t)this->vt;
                    this->f0xa0_32 = (v10 & 0xfffffffd) | (uint32_t)(v6 << 1);
                    ((struct class_141bd6178_vtbl *)v11)->vf58(this, 1, u"HasHandheldQualityConnection changed") /* likely */;
                }
                v12 = this->f0xa0_32;
                this->f0xa0_32 = ((v12 ^ v7) & 4) ^ v12;
                break;
            }
        }
    }
    sub_140505880(this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e04 == 0 && *(uint64_u *)&g_1424fb810 != 0 && !((this->f0x10_32 >> 25) & 1)) {
        v13 = this;
        while (((uint64_t)v13->f0x10_32 & 0x600) == 0) {
            v13 = (struct class_141bd6178 *)v13->f0x40_64;
            if (v13 == NULL) {
                this->vt->vf115_Bytes(this) /* likely */;
                break;
            }
        }
    }
    v14 = (struct s_14050cc90_0 *)this->f0x2d0_64;
    if (v14 != NULL) {
        v15 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v14, v15);
    }
    v16 = (struct s_14050cc90_0 *)this->f0x2d8_64;
    if (v16 != NULL) {
        v17 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v16, v17);
    }
    v18 = (struct s_14050cc90_0 *)this->f0x2e0_64;
    if (v18 != NULL) {
        v19 = this->vt->vf121(this) /* likely */;
        sub_14050cc90(v18, v19);
    }
    v20 = *(uint32_u *)&g_1423b8e00;
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            if (v20 == 0) goto L_b47;
            return v20 == 0;
        }
        v21 = (void *)u"Engine.Engine";
        v22 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    } else {
        v21 = (void *)u"Engine.Engine";
        v22 = (uint64_t)u"bKeepAllMaterialQualityLevelsLoaded";
    }
    v23 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 1;
    v24 = sub_1402ed320(v23, v21, v22, &shadow_0, &g_1423b9700);
    if (shadow_0 != 0 && (this->f0xa0_8 & 1) != 0) {
        return v24;
    }
L_b47:
    v25 = this->vt->vf112(this) /* likely */;
    v26 = (void *)this->f0x2c0_64;
    if (v26 == NULL || (uint32_t)v25 == 0) {
        v27 = v25;
    } else {
        v27 = VCALL(v26, 0)(v26, 1) /* likely */;
        this->f0x2c0_64 = 0;
    }
    v28 = (void *)this->f0x2c8_64;
    if (v28 == NULL || (uint32_t)v25 == 1) {
        return v27;
    }
    v27 = VCALL(v28, 0)(v28, 1) /* likely */;
    this->f0x2c8_64 = 0;
    return v27;
}
