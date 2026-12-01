/* class_141c1f360::vf253 @ 0x14065d890
 * name: class_141c1f360::vf253 (vtable); C name class_141c1f360__vf253
 * 859 bytes, 18 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065d905 sub_1403a9c70
 *   0x14065d917 (indirect)
 *   0x14065d9ae (indirect)
 *   0x14065da67 sub_14073d160
 *   0x14065dae5 sub_1405c7d10
 *   0x14065dafa sub_1405aa480
 *   0x14065db3d sub_1405c7d10
 *   0x14065db57 sub_140806870
 *   0x14065db6d sub_1405aa480
 *   0x14065db8f (indirect)
 *   0x14065dbb3 sub_1405aa480
 *   0x14065dbc2 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc778 g_1424fc778 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 253, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 253 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 253 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 253 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 253 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 253 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 253 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 253 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 253 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf253(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64, f0x2a0_32, f0x2d0_64, f0x348_64, f0x3c0_64, f0x3c8_64 */

struct s_14065d890_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d890_1) == 12, "");

struct s_14065d890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
    uint8_t _pad_0xe8[480];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[44];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[64];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d890_32) == 840, "");

struct s_14065d890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d890_33) == 94, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1405aa480_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

// 0x14065d890 class_141c1f360__vf253 (859 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf253(struct class_141c1f360 *this, struct s_14065d890_1 *a2, uint64_t a3, float a4, uint32_t a5)
{
    struct s_14065d890_32 *v1, *v5, *v9, *v10, *v19, *v27, *v29, *v32;
    uint32_t v2, v18, v21, v24, v25, v31;
    uint64_t v3, v4, v12, v30, v33;
    float v6, v7, v8, v14, v15, v16;
    struct s_14065d890_33 *v11;
    struct s_140737860_0 *v13;
    struct s_1405aa480_0 *v17, *v20, *v22;
    struct s_1405c7d10_1 *v23, *v26, *v28;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14065d890_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    if (v2 != ((v1->f0x2c8_32 >> 2) & 1)) {
        v3 = *(uint64_u *)&g_1424fc778;
        shadow_0 = v2 != 0;
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &shadow_0, 0) /* likely */;
    }
    v5 = (struct s_14065d890_32 *)this->f0x280_64;
    v6 = a2->f0x0_f32 - v5->f0x90_f32;
    v7 = a2->f0x4_f32 - v5->f0x94_f32;
    v8 = a2->f0x8_f32 - v5->f0x98_f32;
    this->f0x2d0_64 = 0;
    v5->f0x2c8_32 = v5->f0x2c8_32 & 0xfffffeff;
    v9 = (struct s_14065d890_32 *)this->f0x280_64;
    *(float_u *)local_c8 = v6;
    *(float_u *)&local_c8[4] = v7;
    local_c0 = as_u32(v8);
    v9->f0x2f8_32 = v9->f0x2fc_32;
    *(float_u *)(this->f0x280_64 + 832) = a4;
    *(uint32_u *)(this->f0x280_64 + 836) = 0;
    v10 = (struct s_14065d890_32 *)this->f0x280_64;
    this->f0x348_64 = a3;
    VCALL(v10, 218)(v10, local_c8, v6) /* likely */;
    v11 = (struct s_14065d890_33 *)this->f0x20_64;
    *(uint64_u *)local_c8 = 0;
    local_c0 = 0;
    v11->f0x5c_16 = 501;
    v12 = this->f0x280_64;
    v13 = *(ptr_u *)&g_1424ffc98;
    local_98 = 0;
    local_78 = 0;
    v14 = a2->f0x0_f32 + 0.0f;
    local_68 = 0;
    v15 = a2->f0x4_f32 + 0.0f;
    local_a0 = 0;
    *(float_u *)local_b8 = v14;
    v16 = a2->f0x8_f32 - 100.0f;
    *(float_u *)&local_b8[4] = v15;
    local_88 = 0;
    local_80 = 0;
    local_7c = 0xffffffff;
    local_b0 = as_u32(v16);
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    if ((uint32_t)sub_14073d160(v13, local_a8, v12, local_b8, a2, 8326, local_c8, 0) == 0) {
        if (local_a0 == *(uint64_u *)(this->f0x280_64 + 224)) {
            v17 = (void *)this + 728;
            v18 = a2->f0x8_32;
            v19 = (struct s_14065d890_32 *)this->f0x280_64;
            *(uint64_u *)local_c8 = a2->f0x0_64;
            local_c0 = v18;
            if (v19 == NULL) {
                v20 = v17;
                v21 = 1;
                v22 = v17;
                v23 = NULL;
                goto L_b9;
            }
            v23 = (struct s_1405c7d10_1 *)v19->f0xe0_64;
            v20 = v17;
            v21 = 1;
            v22 = v17;
            goto L_b9;
        }
    }
    v24 = a2->f0x8_32;
    v17 = (void *)this + 728;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    local_c0 = v24;
    v20 = v17;
    v21 = 0;
    v22 = v17;
    v23 = NULL;
L_b9:
    sub_1405c7d10(v17, v23, local_c8);
    if (this->f0x348_64 == 0) {
        sub_1405aa480(v17, local_b8);
        v25 = local_b0;
        *(uint64_u *)local_c8 = *(uint64_u *)local_b8;
        local_c0 = v25;
        if (v21 == 0) {
            v26 = NULL;
            sub_1405c7d10((void *)this + 784, v26, local_c8);
            v17 = v20;
        } else {
            v27 = (struct s_14065d890_32 *)this->f0x280_64;
            if (v27 == NULL) {
                v28 = NULL;
            } else {
                v28 = (struct s_1405c7d10_1 *)v27->f0xe0_64;
            }
            sub_1405c7d10((void *)this + 784, v28, local_c8);
            v17 = v22;
        }
    }
    v29 = (struct s_14065d890_32 *)this->f0x280_64;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    sub_140806870(v29);
    v30 = (uint64_t)this->vt->vf213_DumpTempAllocsToFile;
    sub_1405aa480(v17, local_b8);
    v31 = local_b0;
    *(uint64_u *)local_c8 = *(uint64_u *)local_b8;
    local_c0 = v31;
    ((fn_t)v30)(this, local_c8, 0, 0) /* likely */;
    this->f0x2a0_32 = this->f0x2a0_32 & 0xffffff7f;
    v32 = (struct s_14065d890_32 *)this->f0x280_64;
    v33 = *(uint64_u *)(v32->f0x0_64 + 1752);
    sub_1405aa480(v17, local_b8);
    ((fn_t)v33)(v32, local_b8, 0) /* likely */;
    return;
}
