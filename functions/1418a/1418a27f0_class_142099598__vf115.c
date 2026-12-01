/* class_142099598::vf115 @ 0x1418a27f0
 * name: class_142099598::vf115 (vtable); C name class_142099598__vf115
 * 542 bytes, 11 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a281b sub_141872260
 *   0x1418a2826 class_142093a48::vf115
 *   0x1418a28ae sub_141893f30
 *   0x1418a28cc sub_1417bdbe0
 *   0x1418a2955 sub_141893f30
 *   0x1418a2973 sub_1417bdbe0
 *   0x1418a29c6 sub_14180a950
 *   0x1418a29ec sub_14180a950
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac0c g_14255ac0c read 4
 * class: class_142099598 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142099598__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099598; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, f0x168_64 */

struct s_141893f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a27f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a27f0_32) == 12, "");

struct s_1418a27f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a27f0_33) == 12, "");

// 0x1418a27f0 class_142099598__vf115 (542 bytes)
// likely: that there is no result (heuristic)
void class_142099598__vf115(struct class_142099598 *this, void *a2)
{
    struct s_141893f30_0 *v1;
    struct s_1418a27f0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    struct s_141893f30_0 *v8;
    struct s_1418a27f0_33 *v9;
    float v15;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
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
    if (!f32_lessgreater(*(float_u *)&g_14255ac0c, 0.0f)) {
        return;
    }
    v1 = (struct s_141893f30_0 *)this->f0x160_64;
    if (v1 != NULL) {
        sub_141893f30(v1, (void *)this + 264, &local_38);
        v2 = (struct s_1418a27f0_32 *)sub_1417bdbe0(this->f0x160_64 + 296, local_68, (void *)this + 240);
        local_58 = v2->f0x0_32;
        local_54 = v2->f0x4_32;
        local_50 = v2->f0x8_32;
    } else {
        v3 = this->f0x10c_32;
        local_38 = this->f0x108_32;
        v4 = this->f0x110_32;
        local_34 = v3;
        v5 = this->f0xf0_32;
        local_30 = v4;
        v6 = this->f0xf4_32;
        local_58 = v5;
        v7 = this->f0xf8_32;
        local_54 = v6;
        local_50 = v7;
    }
    v8 = (struct s_141893f30_0 *)this->f0x168_64;
    if (v8 != NULL) {
        sub_141893f30(v8, (void *)this + 276, &local_2c);
        v9 = (struct s_1418a27f0_33 *)sub_1417bdbe0(this->f0x168_64 + 296, local_68, (void *)this + 252);
        local_4c = v9->f0x0_32;
        local_48 = v9->f0x4_32;
        local_44 = v9->f0x8_32;
    } else {
        v10 = this->f0x118_32;
        local_2c = this->f0x114_32;
        v11 = this->f0x11c_32;
        local_28 = v10;
        v12 = this->f0xfc_32;
        local_24 = v11;
        v13 = this->f0x100_32;
        local_4c = v12;
        v14 = this->f0x104_32;
        local_48 = v13;
        local_44 = v14;
    }
    v15 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255ac0c;
    sub_14180a950(a2, &local_38, &local_58, 1.0f, v15, 0x202090);
    sub_14180a950(a2, &local_2c, &local_4c, 1.0f, v15, 0x5050e0);
    return;
}
