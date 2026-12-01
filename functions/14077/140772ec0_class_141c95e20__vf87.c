/* class_141c95e20::vf87 @ 0x140772ec0
 * name: class_141c95e20::vf87 (vtable); C name class_141c95e20__vf87
 * 693 bytes, 43 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140772f47 (indirect)
 *   0x140772f4d sub_1405f7820
 *   0x140772f6a (indirect)
 *   0x140772f99 (indirect)
 *   0x14077302a sub_140324c10
 *   0x140773052 sub_140324c10
 *   0x14077307a (indirect)
 *   0x14077309e (indirect)
 *   0x1407730bc (indirect)
 *   0x1407730ea (indirect)
 *   0x140773103 sub_14053af80
 *   0x14077310f sub_14053e2c0
 *   0x140773150 (indirect)
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141c95e20 (slot 87, overrides class_141b842f8::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf18 at 0x14054080b, through class_141b842f8::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x88_64, f0x90_64, f0x98_8, f0x1bc_32, f0x278_64, f0x280_32 */

struct s_140772ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772ec0_32) == 68, "");

struct s_140772ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_140772ec0_34 * */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772ec0_33) == 72, "");

struct s_140772ec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772ec0_34) == 32, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140772ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140772ec0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772ec0_35) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140772ec0 class_141c95e20__vf87 (693 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf87(struct class_141c95e20 *this)
{
    int32_t v1, v6, v11, v17;
    uint32_t v2, v4, v16;
    uint64_t v3, v8, v9, v10, v13, v14;
    struct s_140772ec0_32 *v5;
    struct class_141c95e20 *v7;
    struct s_140772ec0_33 *v12;
    struct s_140772ec0_34 *v15;
    bool v18;
    void *v19;
    struct class_141c4b790 *v20;
    struct s_140772ec0_35 *v21;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = this->f0x280_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v2 != 0) break;
        v5 = *(ptr_u *)(v3 + this->f0x278_64);
        if ((int32_t)v5->f0x28_32 > 0 || (int32_t)v5->f0x40_32 > 0 || v5->f0x30_64 != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        v6 = v4 + 1;
        if (v6 >= v1) {
            if (v2 != 0) break;
            return;
        }
        v3 = v3 + 8;
        v4 = v6;
    }
    this->vt->vf6(this, 1) /* likely */;
    sub_1405f7820(this);
    *(uint128_u *)local_40 = 0;
    if ((this->f0x98_8 & 1) == 0) {
        if ((uint32_t)this->vt->vf86(this) /* likely */ != 0) {
            local_48 = 0;
            v7 = NULL;
            v8 = *(uint64_u *)local_40;
            v9 = *(uint64_u *)&local_40[8];
            goto L_b16;
        }
    }
    if (this->f0x88_64 == 0) {
        local_48 = 0;
        v7 = NULL;
        v8 = *(uint64_u *)local_40;
        v9 = *(uint64_u *)&local_40[8];
    } else {
        local_48 = (uint64_t)this;
        if ((this->f0x98_8 & 1) != 0) {
            this->vt->vf82(this, 1) /* likely */;
        }
        v9 = this->f0x90_64;
        *(uint64_u *)&local_40[8] = v9;
        this->f0x90_64 = 0;
        v8 = this->f0x88_64;
        *(uint64_u *)local_40 = v8;
        this->f0x88_64 = 0;
        v7 = this;
    }
L_b16:
    this->f0x1bc_32 = 0xffffffff;
    if ((int32_t)this->f0x280_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + this->f0x278_64);
            v12->f0x28_32 = 0;
            if (v12->f0x2c_32 != 0) {
                v12->f0x2c_32 = 0;
                v13 = v12->f0x20_64;
                if (v13 != 0) {
                    v12->f0x20_64 = sub_140324c10(v13, 0, 8) /* likely */;
                }
            }
            v12->f0x40_32 = 0;
            if (v12->f0x44_32 != 0) {
                v12->f0x44_32 = 0;
                v14 = v12->f0x38_64;
                if (v14 != 0) {
                    v12->f0x38_64 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
            v15 = (struct s_140772ec0_34 *)v12->f0x30_64;
            if (v15 == NULL) goto continue_b27;
            v12->f0x30_64 = 0;
            v16 = v15->f0x1c_32;
            v15->f0x1c_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 10)(v15) /* likely */;
            }
        continue_b27:
            v17 = v11 + 1;
            v10 = v10 + 8;
            v11 = v17;
        } while (v11 < (int32_t)this->f0x280_32);
    }
    if (v7 == NULL) {
        return;
    }
    v18 = (uint32_t)v7->vt->vf86(v7) /* likely */ == 0;
    if (v18 || (v7->f0x98_8 & 1) == 0) {
        v7->f0x88_64 = v8;
        v7->f0x90_64 = v9;
        if (!v18) {
            v7->vt->vf80(v7) /* likely */;
        }
    } else {
        v7->vt->vf82(v7, 1) /* likely */;
        v7->f0x88_64 = v8;
        v7->f0x90_64 = v9;
        v7->vt->vf80(v7) /* likely */;
    }
    v19 = *(ptr_u *)&g_1424f66d0;
    if (v19 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v19 = *(ptr_u *)&g_1424f66d0;
        if (v19 == NULL) {
            v20 = *(ptr_u *)&g_1424fb470;
            v20->vt->vf21_DumpTempAllocsToFile(v20, v7) /* likely */;
            return;
        }
    }
    v21 = (struct s_140772ec0_35 *)v7->f0x50_64;
    if (v21 == NULL) {
        return;
    }
    do {
        if (v21 == v19) {
            v20 = *(ptr_u *)&g_1424fb470;
            v20->vt->vf21_DumpTempAllocsToFile(v20, v7) /* likely */;
            return;
        }
        v21 = (struct s_140772ec0_35 *)v21->f0x80_64;
    } while (v21 != NULL);
    return;
}
