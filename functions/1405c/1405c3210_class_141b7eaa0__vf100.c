/* class_141b7eaa0::vf100 @ 0x1405c3210
 * name: class_141b7eaa0::vf100 (vtable); C name class_141b7eaa0__vf100
 * 1099 bytes, 27 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c32ce (indirect)
 *   0x1405c330d (indirect)
 *   0x1405c33ce sub_140730370
 *   0x1405c3480 sub_14036c520
 *   0x1405c3497 sub_14036c520
 *   0x1405c3592 sub_1403886e0
 *   0x1405c35c7 sub_140735830
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7f30 g_1424f7f30 read 4,8
 *   0x1424f7f34 g_1424f7f34 read 4
 *   0x1424f7f38 g_1424f7f38 read 4
 *   0x1424f7f50 g_1424f7f50 read|arg 4,8
 *   0x1424f7f54 g_1424f7f54 read 4
 *   0x1424f7f58 g_1424f7f58 read 4
 *   0x1424f7fb0 g_1424f7fb0 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 100, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 100 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 100 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 100 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 100 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 100 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 100 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 100 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 100 of 0x141b99500 vtable_141b99500 [code]
 *   slot 100 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 100 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 100 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 100 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 100 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 100 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 100 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 100 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c243c, through class_141b7eaa0::vf100
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xe0_64, f0xfc_32, f0x100_32, f0x1d8_64, f0x1f0_32, f0x1f0_64, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x1fc_64, f0x200_32, f0x204_32 */

struct s_1405c3210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c3210_32) == 252, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c3210 class_141b7eaa0__vf100 (1099 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf100(struct class_141b7eaa0 *this, uint64_t a2)
{
    uint64_t v1, v6;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_1405c3210_32 *v7, *v18;
    float v8, v9, v10, v12, v13, v14, v15, v16;
    bool v11;
    struct s_14094c290_0 *v17;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_140737860_0 *v27;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint64_t local_170;
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xe0_64;
    v2 = this->f0xfc_32;
    if (v1 == a2) {
        v3 = *(uint32_u *)&g_1424f7fb0;
        if (v3 == ((v2 >> 11) & 1)) goto L_b5;
        v4 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        this->f0xfc_32 = ((v3 & 1) << 11) | (v2 & 0xfffff7ff);
        ((struct class_141b7eaa0_vtbl *)v4)->vf108(this, 0, local_198, 1, 0, 0, 0, 0x3f800000) /* likely */;
        v5 = (void *)(uint64_t)this->vt;
    } else {
        this->f0xfc_32 = ((*(uint32_u *)&g_1424f7fb0 & 1) << 11) | (v2 & 0xfffff7ff);
        v5 = (void *)(uint64_t)this->vt;
    }
    v6 = *(uint64_u *)(v5 + 864);
    shadow_0 = 0;
    ((fn_t)v6)(this, a2, local_198, 1, 0, 0, 0, 0x3f800000) /* likely */;
L_b5:
    v7 = (struct s_1405c3210_32 *)this->f0xe0_64;
    if (v7 != NULL) {
        if ((v7->f0xf8_32 & 0x100) == 0) {
            v8 = *(float_u *)&g_1424f7f38;
            v9 = *(float_u *)&g_1424f7f34;
            v10 = *(float_u *)&g_1424f7f30;
            v11 = v1 != a2;
            if (!v11) {
                v12 = this->f0x1f0_f32;
                if (!f32_unordered(v12, v10) && !f32_lessgreater(v12, v10)) {
                    v13 = this->f0x1f4_f32;
                    if (!f32_unordered(v13, v9) && !f32_lessgreater(v13, v9)) {
                        v14 = this->f0x1f8_f32;
                        if (!f32_unordered(v14, v8) && !f32_lessgreater(v14, v8)) goto L_b15;
                    }
                }
            }
            v15 = v9 + v7->f0x94_f32;
            v16 = v10 + v7->f0x90_f32;
            v17 = *(ptr_u *)&g_1424ffc98;
            local_190 = as_u32(v8 + v7->f0x98_f32);
            *(float_u *)&local_198[4] = v15;
            *(float_u *)local_198 = v16;
            sub_140730370(v17, this, local_198, 0, 1, 1);
        L_b15:
            v18 = (struct s_1405c3210_32 *)this->f0xe0_64;
            if (v18 == NULL) {
                this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
                return;
            }
            if (!v11 && this->f0x1fc_32 == *(uint32_u *)&g_1424f7f50 && this->f0x200_32 == *(uint32_u *)&g_1424f7f54) {
                if (this->f0x204_32 == *(uint32_u *)&g_1424f7f58) {
                    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
                    return;
                }
            }
            local_168 = 0;
            local_148 = 0;
            local_138 = 0;
            local_170 = 0;
            local_158 = 0;
            local_150 = 0;
            local_14c = 0xffffffff;
            local_128 = 0;
            local_120 = 0;
            local_118 = 0xffffffff;
            local_114 = 0;
            sub_14036c520(&local_c8, &g_1424f7f50, &g_1423e7980);
            sub_14036c520(&local_108, (void *)v18 + 156, &g_1423e7980);
            v19 = local_c8;
            v20 = local_f8;
            v21 = local_108;
            v22 = local_e8;
            v23 = local_d8;
            v24 = local_b8;
            local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v23));
            v25 = local_a8;
            local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v23));
            v26 = local_98;
            local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v23));
            local_58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v21)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v22)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v23));
            sub_1403886e0(&local_88, local_188);
            v27 = *(ptr_u *)&g_1424ffc98;
            *(uint64_u *)local_198 = 0;
            local_190 = 0;
            sub_140735830(v27, this, local_198, local_188, 2, local_178);
            if (this->f0x1d8_64 != 0 || this->f0xc9_8 == 7) goto L_1405c3615;
            this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
            return;
        }
    }
    this->f0x1f0_64 = *(uint64_u *)&g_1424f7f30;
    this->f0x1f8_32 = *(uint32_u *)&g_1424f7f38;
L_1405c3615:
    this->f0x1fc_64 = *(uint64_u *)&g_1424f7f50;
    this->f0x204_32 = *(uint32_u *)&g_1424f7f58;
    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
    return;
}
