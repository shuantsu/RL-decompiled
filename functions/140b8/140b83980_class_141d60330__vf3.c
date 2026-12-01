/* class_141d60330::vf3 @ 0x140b83980
 * name: class_141d60330::vf3 (vtable); C name class_141d60330__vf3
 * 861 bytes, 33 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b83998 class_141d600f0::vf3
 *   0x140b839a3 (indirect)
 *   0x140b839d6 sub_1405778a0
 *   0x140b83a22 (indirect)
 *   0x140b83a77 sub_1405778a0
 *   0x140b83ac1 (indirect)
 *   0x140b83ad7 sub_1405778a0
 *   0x140b83b25 (indirect)
 *   0x140b83b3a sub_1405778a0
 *   0x140b83b84 (indirect)
 *   0x140b83b95 sub_1405778a0
 *   0x140b83be1 (indirect)
 *   0x140b83c09 sub_1405778a0
 *   0x140b83c5b (indirect)
 *   0x140b83c73 sub_1405778a0
 *   0x140b83cc3 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d60330 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d60330 vtable_141d60330 [code]
 * interface:
 *   signature: void class_141d60330__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b83980_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83980_3) == 684, "");

struct s_140b83980_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83980_2) == 8, "");

struct s_140b83980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83980_1) == 96, "");

struct class_141d60330; /* likely: a class, its layout is in types.h; fields used here: f0x48_16, f0x4a_16, f0x4c_16, f0x4e_16, f0x50_16, f0x52_16, f0x54_16, f0x56_16, f0x58_16, f0x5a_16, f0x5c_16, f0x5e_16, f0x60_16, f0x62_16, f0x64_16, f0x66_16, … (21 in all) */

struct s_140b83980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[32];
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83980_32) == 136, "");

// 0x140b83980 class_141d60330__vf3 (861 bytes)
// likely: that there is no result (heuristic)
void class_141d60330__vf3(struct class_141d60330 *this, struct s_140b83980_1 *a2, struct s_140b83980_2 *a3, struct s_140b83980_3 *a4)
{
    struct s_140b83980_32 *v1;
    uint16_t v2, v8, v11, v14, v17, v22, v25;
    uint32_t v3, v9, v12, v15, v18, v21, v23, v26;
    void *v4, *v10, *v13, *v16, *v19, *v24, *v27;
    uint8_t v5, v20;
    float v6, v7;
    uint8_t local_38[8];
    uint32_t local_30;

    class_141d600f0__vf3((struct class_141d600f0 *)this, a2, a3, a4);
    v1 = (struct s_140b83980_32 *)VCALL(a3, 17)(a3) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v2 = this->f0x4c_16;
    v3 = v2 > 63 ? 64 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a2->f0x58_64, this->f0x48_16, this->f0x4a_16, v3, (void *)v1 + 16, 0xffffffff) /* likely */;
    }
    v5 = a2->f0x20_8 & 1;
    v6 = a4->f0x2a4_f32 + v1->f0x54_f32;
    *(float_u *)local_38 = a4->f0x2a0_f32 + v1->f0x50_f32;
    v7 = a4->f0x2a8_f32 + v1->f0x58_f32;
    *(float_u *)&local_38[4] = v6;
    local_30 = as_u32(v7);
    if (v5 == 0) {
        sub_1405778a0(a2);
    }
    v8 = this->f0x52_16;
    v9 = v8 > 11 ? 12 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 131)(v10, a2->f0x58_64, this->f0x4e_16, this->f0x50_16, v9, local_38, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v11 = this->f0x58_16;
    v12 = v11 > 7 ? 8 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 131)(v13, a2->f0x58_64, this->f0x54_16, this->f0x56_16, v12, (void *)v1 + 92, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v14 = this->f0x5e_16;
    v15 = v14 > 11 ? 12 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 131)(v16, a2->f0x58_64, this->f0x5a_16, this->f0x5c_16, v15, (void *)v1 + 100, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v17 = this->f0x64_16;
    v18 = v17 > 11 ? 12 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 131)(v19, a2->f0x58_64, this->f0x60_16, this->f0x62_16, v18, (void *)v1 + 112, 0xffffffff) /* likely */;
    }
    v20 = a2->f0x20_8 & 1;
    v21 = v1->f0x84_32;
    *(uint64_u *)local_38 = v1->f0x7c_64;
    local_30 = v21;
    if (v20 == 0) {
        sub_1405778a0(a2);
    }
    v22 = this->f0x6a_16;
    v23 = v22 > 11 ? 12 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 131)(v24, a2->f0x58_64, this->f0x66_16, this->f0x68_16, v23, local_38, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v25 = this->f0x70_16;
    v26 = v25 > 7 ? 8 : (uint32_t)v25;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 131)(v27, a2->f0x58_64, this->f0x6c_16, this->f0x6e_16, v26, (void *)v1 + 136, 0xffffffff) /* likely */;
    }
    return;
}
