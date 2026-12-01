/* class_142093ef8::vf14 @ 0x141872ac0
 * name: class_142093ef8::vf14 (vtable); C name class_142093ef8__vf14
 * 1115 bytes, 26 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141872b30 sub_1417bdbe0
 *   0x141872c42 sub_1417bdbe0
 *   0x141872e0c sub_141872f50
 *   0x141872e26 sub_1418f6b00
 *   0x141872e86 class_142092a10::vf10
 *   0x141872ecf class_142092a10::vf10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142093ef8 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: void class_142093ef8__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a1978::vf13 at 0x1418f6c8b, through class_1420a1978::vf14 (vf14__purecall)
 */
struct s_141872ac0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[163];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[104];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872ac0_2) == 441, "");

struct s_141872ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[163];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[104];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872ac0_1) == 441, "");

struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32 */

struct s_141872ac0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872ac0_32) == 12, "");

struct s_141872ac0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872ac0_33) == 12, "");

struct s_141872ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872ac0_34) == 188, "");

// 0x141872ac0 class_142093ef8__vf14 (1115 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__vf14(struct class_142093ef8 *this, struct s_141872ac0_1 *a2, struct s_141872ac0_2 *a3)
{
    bool v1, v13;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_141872ac0_32 *v6;
    struct s_141872ac0_33 *v20;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 == NULL;
    if (v1) {
        v2 = this->f0x58_f32;
        v3 = this->f0x5c_f32;
        v4 = this->f0x60_f32;
        shadow_2 = 0;
        shadow_1 = 0;
        v5 = 0.0f;
    } else {
        v6 = (struct s_141872ac0_32 *)sub_1417bdbe0((void *)a2 + 296, &local_c8, (void *)this + 88);
        v7 = a2->f0x148_f32;
        v8 = a2->f0x14c_f32;
        v9 = a2->f0x144_f32;
        v3 = v6->f0x4_f32 + a2->f0x120_f32;
        v4 = v6->f0x8_f32 + a2->f0x124_f32;
        v2 = v6->f0x0_f32 + a2->f0x11c_f32;
        v10 = v3 - a2->f0x120_f32;
        v11 = v4 - a2->f0x124_f32;
        v12 = v2 - a2->f0x11c_f32;
        shadow_1 = as_u32(v7 * v11 - v8 * v10 + a2->f0x138_f32);
        v5 = v8 * v12 - v9 * v11 + a2->f0x13c_f32;
        shadow_2 = as_u32(v9 * v10 - v7 * v12 + a2->f0x140_f32);
    }
    local_e0 = as_u32(v4);
    local_e4 = as_u32(v3);
    local_e8 = as_u32(v2);
    v13 = a3 == NULL;
    if (v13) {
        v14 = this->f0x68_f32;
        v15 = this->f0x64_f32;
        v16 = this->f0x6c_f32;
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = 0.0f;
    } else {
        v20 = (struct s_141872ac0_33 *)sub_1417bdbe0((void *)a3 + 296, &local_c8, (void *)this + 100);
        v21 = a3->f0x148_f32;
        v22 = a3->f0x14c_f32;
        v23 = a3->f0x144_f32;
        v14 = v20->f0x4_f32 + a3->f0x120_f32;
        v16 = v20->f0x8_f32 + a3->f0x124_f32;
        v15 = a3->f0x11c_f32 + v20->f0x0_f32;
        v24 = v14 - a3->f0x120_f32;
        v25 = v16 - a3->f0x124_f32;
        v26 = v15 - a3->f0x11c_f32;
        v17 = v21 * v25 - v22 * v24 + a3->f0x138_f32;
        v18 = v23 * v24 - v21 * v26 + a3->f0x140_f32;
        v19 = v22 * v26 - v23 * v25 + a3->f0x13c_f32;
    }
    local_d4 = as_u32(v14);
    v27 = v14 - v3;
    local_d8 = as_u32(v15);
    v28 = v15 - v2;
    local_d0 = as_u32(v16);
    v29 = v16 - v4;
    v30 = f32_sqrt(v27 * v27 + v28 * v28 + v29 * v29);
    if (f32_lessgreater(v30, 0.0f)) {
        v31 = 1.0f / v30;
        v28 = v28 * v31;
        v27 = v27 * v31;
        v29 = v29 * v31;
    }
    v32 = ((v19 - v5) * v27 + (v17 - as_f32(shadow_1)) * v28 + (v18 - as_f32(shadow_2)) * v29) * v30;
    if (!(v32 > 0.0f)) {
        v33 = this->f0x8c_f32;
        if (!(v33 > 0.0f)) {
            v33 = 0.0f;
        } else {
            v34 = this->f0x84_f32;
            if (v32 > v34) {
                v33 = v33 / v34 * v32;
            }
        }
    } else {
        v35 = this->f0x90_f32;
        if (!(v35 > 0.0f)) {
            v33 = 0.0f;
        } else {
            v36 = this->f0x88_f32;
            if (!(v32 >= v36)) {
                v35 = v35 / v36 * v32;
            }
            v33 = as_f32(as_u32(v35) ^ 0x80000000);
        }
    }
    v37 = as_f32((uint32_t)sub_141872f50(this, v30)) + v33;
    v38 = v28 * v37;
    v39 = v27 * v37;
    v40 = v29 * v37;
    v41 = *(float_u *)(sub_1418f6b00(this) + 184);
    if (!v1) {
        if (a2->f0x78_8 != 0 && (int8_t)a2->f0x1b8_8 >= 0) {
            v42 = as_f32(as_u32(v41) ^ 0x80000000);
            local_c8 = as_u32(v38 * v42);
            local_c4 = as_u32(v39 * v42);
            local_c0 = as_u32(v40 * v42);
            class_142092a10__vf10((struct class_142092a10 *)a2, &local_c8, &local_e8);
        }
    }
    if (!v13) {
        if (a3->f0x78_8 != 0 && (int8_t)a3->f0x1b8_8 >= 0) {
            local_c8 = as_u32(v38 * v41);
            local_c4 = as_u32(v39 * v41);
            local_c0 = as_u32(v40 * v41);
            class_142092a10__vf10((struct class_142092a10 *)a3, &local_c8, &local_d8);
        }
    }
    return;
}
