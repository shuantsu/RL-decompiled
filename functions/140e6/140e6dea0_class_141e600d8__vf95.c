/* class_141e600d8::vf95 @ 0x140e6dea0
 * name: class_141e600d8::vf95 (vtable); C name class_141e600d8__vf95
 * 734 bytes, 29 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6def3 sub_140324c10
 *   0x140e6dfae (indirect)
 *   0x140e6dfdc sub_1402d7bd0
 *   0x140e6e002 sub_140324c10
 *   0x140e6e066 sub_1406565a0
 *   0x140e6e0c5 sqrt (import)
 *   0x140e6e105 powf (import)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e600d8 (slot 95, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 95 of 0x141e600d8 vtable_141e600d8 [code]
 *   slot 95 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: void class_141e600d8__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf84 at 0x140e67fcf, through class_141e600d8::vf95
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_32, f0xac_32, f0xb0_32, f0xbc_32, f0x1a8_64, f0x1b0_32, f0x1b4_32 */

struct s_140e6dea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_32) == 1900, "");

struct s_140e6dea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_33) == 1896, "");

struct s_140e6dea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e6dea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_34) == 128, "");

struct s_140e6dea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140e6dea0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_35) == 648, "");

struct s_140e6dea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_36) == 156, "");

struct s_140e6dea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_37) == 156, "");

struct s_140e6dea0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6dea0_38) == 1900, "");

// 0x140e6dea0 class_141e600d8__vf95 (734 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__vf95(struct class_141e600d8 *this)
{
    int32_t v1, v8, v11, v12, v13, v14, v30;
    uint64_t v2, v7, v10, v15, v16;
    float v3, v4, v5, v6, v21, v22, v23, v24, v27, v28, v29;
    struct s_140e6dea0_34 *v9;
    void *v17;
    struct s_140e6dea0_35 *v18;
    struct s_140e6dea0_36 *v19;
    struct s_140e6dea0_37 *v20;
    uint128_t v25, v26;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[16];

    v1 = this->f0x1b4_32;
    this->f0x1b0_32 = 0;
    if (v1 <= -1) {
        this->f0x1b4_32 = 0;
        v2 = this->f0x1a8_64;
        if (v2 != 0) {
            this->f0x1a8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0xbc_f32;
    v4 = f32_max_x86(v3 * this->f0xac_f32, 0.0f);
    v5 = f32_max_x86(v3 * this->f0xa8_f32, 0.0f);
    v6 = v4 - v5;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896) < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888));
        if (v9 == NULL) goto continue_b26;
        v10 = v9->f0x78_64;
        if (v10 == 0) goto continue_b26;
        if ((uint32_t)this->vt->vf94(this, v10) /* likely */ == 0) goto continue_b26;
        v11 = this->f0x1b0_32;
        v12 = this->f0x1b4_32;
        v13 = v11 + 1;
        this->f0x1b0_32 = v13;
        if (v13 > v12) {
            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 16);
            this->f0x1b4_32 = v14;
            v15 = this->f0x1a8_64;
            if (v15 != 0 || v14 >= 1) {
                this->f0x1a8_64 = sub_140324c10(v15, (uint32_t)(v14 << 4), 8) /* likely */;
            }
        }
        v16 = this->f0x1a8_64 + ((int64_t)v11 << 4);
        *(uint64_u *)v16 = v9->f0x78_64;
        v17 = (void *)(v16 + 8);
        *(uint32_u *)v17 = 0x3f800000;
        if (!(v4 > 0.0f)) goto continue_b26;
        v18 = (struct s_140e6dea0_35 *)v9->f0x78_64;
        v19 = (struct s_140e6dea0_36 *)v18->f0x280_64;
        if (v19 == NULL) {
            sub_1406565a0(v18, local_88, local_78);
        } else {
            *(uint64_u *)local_88 = v19->f0x90_64;
            local_80 = v19->f0x98_32;
        }
        v20 = (struct s_140e6dea0_37 *)this->f0x90_64;
        v21 = *(float_u *)&local_88[4] - v20->f0x94_f32;
        v22 = *(float_u *)local_88 - v20->f0x90_f32;
        v23 = as_f32(local_80) - v20->f0x98_f32;
        v24 = v21 * v21 + v22 * v22 + v23 * v23;
        v25 = v_fconvert32to64x2((uint64_t)as_u32(v24));
        if (0.0 > as_f64((uint64_t)v25)) {
            v26 = sqrt(v18, v25, v24) /* likely */;
        } else {
            v26 = v_fsqrt64x2(v25);
        }
        v27 = (float)as_f64((uint64_t)v26);
        if (!(v4 > v27)) {
            *(uint32_u *)v17 = 0;
        } else {
            if (!(v6 > 0.0f)) goto continue_b26;
            v28 = (v27 - v5) / v6;
            if (!(0.0f > v28)) {
                v29 = f32_min_x86(v28, 1.0f);
            } else {
                v29 = 0.0f;
            }
            *(uint32_u *)v17 = (uint32_t)powf(insert128(0x3f800000, as_u32(1.0f - v29), 0, 32), this->f0xb0_32) /* likely */;
        }
    continue_b26:
        v30 = v8 + 1;
        v7 = v7 + 8;
        v8 = v30;
    } while (v8 < *(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896));
    return;
}
