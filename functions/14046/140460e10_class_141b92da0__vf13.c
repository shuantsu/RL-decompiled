/* class_141b92da0::vf13 @ 0x140460e10
 * name: class_141b92da0::vf13 (vtable); C name class_141b92da0__vf13
 * 546 bytes, 13 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140460e48 sub_140a9d7d0
 *   0x140460e56 sub_1405778a0
 *   0x140460eaf (indirect)
 *   0x140460eff sub_1405778a0
 *   0x140460f4c (indirect)
 *   0x140460fc0 sub_1405778a0
 *   0x14046100d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f3a38 g_1424f3a38 read 4
 *   0x1424f3a3c g_1424f3a3c read 4
 *   0x1424f3a40 g_1424f3a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * class: class_141b92da0 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141b92da0 vtable_141b92da0 [code]
 * interface:
 *   signature: void class_141b92da0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92da0; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x148_16, f0x14a_16, f0x14c_16, f0x14e_16, f0x150_16, f0x152_16, f0x154_16, f0x156_16, f0x158_16 */

struct s_140460e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140460e10_1) == 144, "");

// 0x140460e10 class_141b92da0__vf13 (546 bytes)
// likely: that there is no result (heuristic)
void class_141b92da0__vf13(struct class_141b92da0 *this, struct s_140460e10_1 *a2)
{
    uint16_t v1, v8, v15;
    uint32_t v2, v5, v7, v9, v16;
    void *v3, *v10, *v17;
    uint8_t v4, v11;
    float v6, v12, v13;
    uint128_t v14;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140a9d7d0((void *)this + 280, a2, this, 0, 0);
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v1 = this->f0x158_16;
    v2 = v1 > 15 ? 16 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, this->f0x60_64, this->f0x154_16, this->f0x156_16, v2, (void *)a2 + 288, 0xffffffff) /* likely */;
    }
    v4 = this->f0x20_8 & 1;
    v5 = *(uint32_u *)&g_1424f3a38;
    v6 = 1.0f / *(float_u *)&g_1424f3a3c;
    local_2c = 0;
    local_38 = v5;
    v7 = *(uint32_u *)&g_1424f3a40;
    local_34 = as_u32(v6);
    local_30 = v7;
    if (v4 == 0) {
        sub_1405778a0(this);
    }
    v8 = this->f0x152_16;
    v9 = v8 > 15 ? 16 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, this->f0x60_64, this->f0x14e_16, this->f0x150_16, v9, &local_38, 0xffffffff) /* likely */;
    }
    v11 = this->f0x20_8 & 1;
    v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v13 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    local_38 = as_u32(1.0f / v12);
    v14 = v_sitof32x4((uint128_t)a2->f0x88_32);
    local_34 = as_u32(1.0f / v13);
    local_30 = as_u32(v12 / as_f32((uint32_t)v14));
    local_2c = as_u32(v13 / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8c_32)));
    if (v11 == 0) {
        sub_1405778a0(this);
    }
    v15 = this->f0x14c_16;
    v16 = v15 > 15 ? 16 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, this->f0x60_64, this->f0x148_16, this->f0x14a_16, v16, &local_38, 0xffffffff) /* likely */;
    }
    return;
}
