/* class_141d5f8f8::vf3 @ 0x140b836b0
 * name: class_141d5f8f8::vf3 (vtable); C name class_141d5f8f8__vf3
 * 709 bytes, 31 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b836f7 sub_1405778a0
 *   0x140b83743 (indirect)
 *   0x140b83795 sub_1405778a0
 *   0x140b837df (indirect)
 *   0x140b837f5 sub_1405778a0
 *   0x140b83843 (indirect)
 *   0x140b83858 sub_1405778a0
 *   0x140b838a2 (indirect)
 *   0x140b838b8 sub_1405778a0
 *   0x140b838ff (indirect)
 *   0x140b83915 sub_1405778a0
 *   0x140b83960 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425098e8 g_1425098e8 read 8
 * class: class_141d5f8f8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d5f8f8 vtable_141d5f8f8 [code]
 * interface:
 *   signature: void class_141d5f8f8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b836b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b836b0_3) == 684, "");

struct s_140b836b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b836b0_1) == 96, "");

struct class_141d5f8f8; /* likely: a class, its layout is in types.h; fields used here: f0x48_16, f0x4a_16, f0x4c_16, f0x4e_16, f0x50_16, f0x52_16, f0x54_16, f0x56_16, f0x58_16, f0x5a_16, f0x5c_16, f0x5e_16, f0x60_16, f0x62_16, f0x64_16, f0x66_16, … (18 in all) */

// 0x140b836b0 class_141d5f8f8__vf3 (709 bytes)
// likely: that there is no result (heuristic)
void class_141d5f8f8__vf3(struct class_141d5f8f8 *this, struct s_140b836b0_1 *a2, void *a3, struct s_140b836b0_3 *a4)
{
    uint16_t v1, v7, v10, v13, v16, v19;
    uint32_t v2, v8, v11, v14, v17, v20;
    void *v3, *v9, *v12, *v15, *v18, *v21;
    uint8_t v4;
    float v5, v6;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    if (a3 == NULL) {
        return;
    }
    if ((uint64_t)a3 == *(uint64_u *)&g_1425098e8) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = this->f0x4c_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 131)(v3, a2->f0x58_64, this->f0x48_16, this->f0x4a_16, v2, a3 - 128, 0xffffffff) /* likely */;
    }
    v4 = a2->f0x20_8 & 1;
    v5 = a4->f0x2a4_f32 + *(float_u *)(a3 - 60);
    local_38 = as_u32(*(float_u *)(a3 - 64) + a4->f0x2a0_f32);
    v6 = a4->f0x2a8_f32 + *(float_u *)(a3 - 56);
    local_34 = as_u32(v5);
    local_30 = as_u32(v6);
    if (v4 == 0) {
        sub_1405778a0(a2);
    }
    v7 = this->f0x52_16;
    v8 = v7 > 11 ? 12 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 131)(v9, a2->f0x58_64, this->f0x4e_16, this->f0x50_16, v8, &local_38, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v10 = this->f0x58_16;
    v11 = v10 > 7 ? 8 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 131)(v12, a2->f0x58_64, this->f0x54_16, this->f0x56_16, v11, a3 - 52, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v13 = this->f0x5e_16;
    v14 = v13 > 11 ? 12 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 131)(v15, a2->f0x58_64, this->f0x5a_16, this->f0x5c_16, v14, a3 - 44, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v16 = this->f0x64_16;
    v17 = v16 > 11 ? 12 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 131)(v18, a2->f0x58_64, this->f0x60_16, this->f0x62_16, v17, a3 - 32, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v19 = this->f0x6a_16;
    v20 = v19 > 11 ? 12 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 131)(v21, a2->f0x58_64, this->f0x66_16, this->f0x68_16, v20, a3 - 20, 0xffffffff) /* likely */;
    }
    return;
}
