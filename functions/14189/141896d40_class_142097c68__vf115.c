/* class_142097c68::vf115 @ 0x141896d40
 * name: class_142097c68::vf115 (vtable); C name class_142097c68__vf115
 * 815 bytes, 7 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141896d66 sub_141872260
 *   0x141896d71 class_142093a48::vf115
 *   0x141896daa sub_141870370
 *   0x141896db6 sub_1418704e0
 *   0x141896e04 sub_14180a360
 *   0x141896e52 sub_14180a360
 *   0x141896ea0 sub_14180a360
 *   0x141896efe sub_14180a360
 *   0x141896f3b sub_1417bdbe0
 *   0x141896faf sub_14180a360
 *   0x141896ffd sub_14180a360
 *   0x14189704b sub_14180a360
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac0c g_14255ac0c read 4
 * class: class_142097c68 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142097c68 vtable_142097c68 [code]
 * interface:
 *   signature: void class_142097c68__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097c68; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x114_32, f0x118_32, f0x11c_32, f0x168_64 */

struct s_141896d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896d40_32) == 296, "");

struct s_141896d40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896d40_33) == 12, "");

// 0x141896d40 class_142097c68__vf115 (815 bytes)
// likely: that there is no result (heuristic)
void class_142097c68__vf115(struct class_142097c68 *this, void *a2)
{
    float v1, v2, v3, v6, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v26;
    uint32_t v4, v5, v7, v8, v10, v11, v24, v25, v27, v28;
    struct s_141896d40_32 *v18;
    struct s_141896d40_33 *v19;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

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
    sub_141870370(this, &local_58);
    sub_1418704e0(this, &local_48);
    v3 = as_f32(local_58);
    v4 = local_54;
    local_34 = v4;
    local_28 = v4;
    local_38 = as_u32(v3 + v2);
    v5 = local_50;
    local_30 = v5;
    local_24 = v5;
    local_2c = as_u32(v3 - v2);
    sub_14180a360(a2, &local_2c, &local_38, 0xff0000);
    v6 = as_f32(local_54);
    v7 = local_58;
    v8 = local_50;
    local_2c = v7;
    local_24 = v8;
    local_38 = v7;
    local_30 = v8;
    local_28 = as_u32(v6 + v2);
    local_34 = as_u32(v6 - v2);
    sub_14180a360(a2, &local_38, &local_2c, 0xff00);
    v9 = as_f32(local_50);
    v10 = local_58;
    v11 = local_54;
    local_2c = v10;
    local_28 = v11;
    local_38 = v10;
    local_34 = v11;
    local_24 = as_u32(v9 + v2);
    local_30 = as_u32(v9 - v2);
    sub_14180a360(a2, &local_38, &local_2c, 255);
    v12 = as_f32(local_48) * v2;
    v13 = as_f32(local_44) * v2;
    v14 = as_f32(local_40) * v2;
    local_48 = as_u32(v12);
    v15 = v12 + as_f32(local_58);
    local_44 = as_u32(v13);
    v16 = v13 + as_f32(local_54);
    local_40 = as_u32(v14);
    v17 = v14 + as_f32(local_50);
    local_2c = as_u32(v15);
    local_28 = as_u32(v16);
    local_24 = as_u32(v17);
    sub_14180a360(a2, &local_58, &local_2c, 0xffffff);
    v18 = (struct s_141896d40_32 *)this->f0x168_64;
    if (v18 != NULL) {
        v19 = (struct s_141896d40_33 *)sub_1417bdbe0((void *)v18 + 296, &local_2c, (void *)this + 276);
        v20 = v18->f0x11c_f32 + v19->f0x0_f32;
        v21 = v19->f0x8_f32 + v18->f0x124_f32;
        v22 = v19->f0x4_f32 + v18->f0x120_f32;
    } else {
        v20 = this->f0x114_f32;
        v21 = this->f0x11c_f32;
        v22 = this->f0x118_f32;
    }
    local_58 = as_u32(v20);
    local_50 = as_u32(v21);
    local_54 = as_u32(v22);
    local_28 = as_u32(v22);
    local_24 = as_u32(v21);
    local_34 = as_u32(v22);
    local_2c = as_u32(v20 + v2);
    local_38 = as_u32(v20 - v2);
    local_30 = as_u32(v21);
    sub_14180a360(a2, &local_38, &local_2c, 0xcf0000);
    v23 = as_f32(local_54);
    v24 = local_58;
    v25 = local_50;
    local_2c = v24;
    local_24 = v25;
    local_38 = v24;
    local_30 = v25;
    local_28 = as_u32(v23 + v2);
    local_34 = as_u32(v23 - v2);
    sub_14180a360(a2, &local_38, &local_2c, 0xcf00);
    v26 = as_f32(local_50);
    v27 = local_58;
    v28 = local_54;
    local_2c = v27;
    local_28 = v28;
    local_38 = v27;
    local_34 = v28;
    local_24 = as_u32(v26 + v2);
    local_30 = as_u32(v26 - v2);
    sub_14180a360(a2, &local_38, &local_2c, 207);
    return;
}
