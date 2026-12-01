/* class_142097848::vf115 @ 0x1418962c0
 * name: class_142097848::vf115 (vtable); C name class_142097848__vf115
 * 916 bytes, 8 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418962eb sub_141872260
 *   0x1418962f6 class_142093a48::vf115
 *   0x14189633f sub_141870370
 *   0x14189634b sub_1418704e0
 *   0x14189639b sub_14180a360
 *   0x1418963eb sub_14180a360
 *   0x14189643b sub_14180a360
 *   0x1418964cc sub_14180a360
 *   0x141896516 sub_1417bdbe0
 *   0x14189658c sub_14180a360
 *   0x1418965dc sub_14180a360
 *   0x14189662c sub_14180a360
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac0c g_14255ac0c read 4
 * class: class_142097848 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142097848 vtable_142097848 [code]
 * interface:
 *   signature: void class_142097848__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097848; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x114_32, f0x118_32, f0x11c_32, f0x168_64 */

struct s_1418962c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418962c0_32) == 296, "");

struct s_1418962c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418962c0_33) == 12, "");

// 0x1418962c0 class_142097848__vf115 (916 bytes)
// likely: that there is no result (heuristic)
void class_142097848__vf115(struct class_142097848 *this, void *a2)
{
    float v1, v2, v3, v6, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v26;
    uint32_t v4, v5, v7, v8, v10, v11, v24, v25, v27, v28;
    struct s_1418962c0_32 *v18;
    struct s_1418962c0_33 *v19;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (((uint8_t)(this->f0x38_32 >> 9) & 1) == 0) {
        return;
    }
    sub_141872260(this);
    class_142093a48__vf115();
    v1 = *(float_u *)&g_14255ac0c;
    if (!f32_lessgreater(v1, 0.0f)) {
        return;
    }
    v2 = *(float_u *)&g_14255abc4 * v1;
    sub_141870370(this, &local_78);
    sub_1418704e0(this, &local_68);
    v3 = as_f32(local_78);
    v4 = local_74;
    local_54 = v4;
    local_48 = v4;
    local_58 = as_u32(v3 + v2);
    v5 = local_70;
    local_50 = v5;
    local_44 = v5;
    local_4c = as_u32(v3 - v2);
    sub_14180a360(a2, &local_4c, &local_58, 0xff0000);
    v6 = as_f32(local_74);
    v7 = local_78;
    v8 = local_70;
    local_4c = v7;
    local_44 = v8;
    local_58 = v7;
    local_50 = v8;
    local_48 = as_u32(v6 + v2);
    local_54 = as_u32(v6 - v2);
    sub_14180a360(a2, &local_58, &local_4c, 0xff00);
    v9 = as_f32(local_70);
    v10 = local_78;
    v11 = local_74;
    local_4c = v10;
    local_48 = v11;
    local_58 = v10;
    local_54 = v11;
    local_44 = as_u32(v9 + v2);
    local_50 = as_u32(v9 - v2);
    sub_14180a360(a2, &local_58, &local_4c, 255);
    v12 = as_f32(local_78);
    v13 = as_f32(local_74);
    v14 = as_f32(local_68) * v2;
    v15 = as_f32(local_64) * v2;
    v16 = as_f32(local_60) * v2;
    local_68 = as_u32(v14);
    local_64 = as_u32(v15);
    local_60 = as_u32(v16);
    local_4c = as_u32(v14 + v12);
    local_48 = as_u32(v15 + v13);
    v17 = as_f32(local_70);
    local_58 = as_u32(v12 - v14);
    local_44 = as_u32(v16 + v17);
    local_50 = as_u32(v17 - v16);
    local_54 = as_u32(v13 - v15);
    sub_14180a360(a2, &local_58, &local_4c, 0xffffff);
    v18 = (struct s_1418962c0_32 *)this->f0x168_64;
    if (v18 != NULL) {
        v19 = (struct s_1418962c0_33 *)sub_1417bdbe0((void *)v18 + 296, &local_4c, (void *)this + 276);
        v20 = v19->f0x0_f32 + v18->f0x11c_f32;
        v21 = v19->f0x8_f32 + v18->f0x124_f32;
        v22 = v19->f0x4_f32 + v18->f0x120_f32;
    } else {
        v20 = this->f0x114_f32;
        v21 = this->f0x11c_f32;
        v22 = this->f0x118_f32;
    }
    local_78 = as_u32(v20);
    local_70 = as_u32(v21);
    local_74 = as_u32(v22);
    local_48 = as_u32(v22);
    local_44 = as_u32(v21);
    local_54 = as_u32(v22);
    local_4c = as_u32(v20 + v2);
    local_58 = as_u32(v20 - v2);
    local_50 = as_u32(v21);
    sub_14180a360(a2, &local_58, &local_4c, 0xcf0000);
    v23 = as_f32(local_74);
    v24 = local_78;
    v25 = local_70;
    local_4c = v24;
    local_44 = v25;
    local_58 = v24;
    local_50 = v25;
    local_48 = as_u32(v23 + v2);
    local_54 = as_u32(v23 - v2);
    sub_14180a360(a2, &local_58, &local_4c, 0xcf00);
    v26 = as_f32(local_70);
    v27 = local_78;
    v28 = local_74;
    local_4c = v27;
    local_48 = v28;
    local_58 = v27;
    local_54 = v28;
    local_44 = as_u32(v26 + v2);
    local_50 = as_u32(v26 - v2);
    sub_14180a360(a2, &local_58, &local_4c, 207);
    return;
}
