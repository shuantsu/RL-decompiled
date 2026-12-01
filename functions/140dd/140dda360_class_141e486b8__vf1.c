/* class_141e486b8::vf1 @ 0x140dda360
 * name: class_141e486b8::vf1 (vtable); C name class_141e486b8__vf1
 * 780 bytes, 22 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dda3da sub_14062b790
 *   0x140dda3f0 sub_14062b790
 *   0x140dda412 sub_14062b790
 *   0x140dda42f sub_14062b790
 *   0x140dda49e log10f (import)
 *   0x140dda5ff (indirect)
 *   0x140dda60f (indirect)
 *   0x140dda65b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * strings:
 *   0x141e478e8 u"SetEffectParameters (Reverb)"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141e486b8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141e486b8 vtable_141e486b8 [code]
 * interface:
 *   signature: void class_141e486b8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x180_64 */

struct s_140dda360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dda360_1) == 52, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

// 0x140dda360 class_141e486b8__vf1 (780 bytes)
// likely: that there is no result (heuristic)
void class_141e486b8__vf1(struct class_141e486b8 *this, struct s_140dda360_1 *a2)
{
    uint64_t v1, v2, v5, v7, v22;
    float v3, v4, v6, v8, v9, v10, v12, v16, v17, v18;
    uint128_t v11;
    double v13;
    int32_t v14, v15;
    struct class_141e483c8 *v19;
    void *v20;
    uint8_t v21;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0;
    uint32_t local_df;
    uint16_t local_db;
    uint8_t local_d9;
    uint8_t local_d8;
    uint8_t local_d7;
    uint8_t local_d6;
    uint8_t local_d5;
    uint8_t local_d4;
    uint32_t local_d3;
    uint32_t local_cf;
    uint32_t local_cb;
    uint32_t local_c7;
    uint32_t local_c3;
    uint32_t local_bf;
    uint32_t local_bb;
    uint32_t local_b7;
    uint32_t local_b3;

    if (this->f0x180_64 == 0) {
        return;
    }
    sub_14062b790(this, a2->f0x14_f32 * a2->f0x8_f32, /*out rax*/ &v1);
    sub_14062b790(this, a2->f0x18_32, /*out rax*/ &v2);
    v3 = a2->f0x1c_f32;
    v4 = a2->f0x20_f32;
    sub_14062b790(this, a2->f0x24_32, /*out rax*/ &v5);
    v6 = a2->f0x28_f32;
    sub_14062b790(this, a2->f0x2c_32, /*out rax*/ &v7);
    v8 = a2->f0x10_f32;
    v9 = a2->f0xc_f32;
    v10 = a2->f0x30_f32;
    v11 = v_sitof32x4((uint128_t)(uint32_t)v2);
    local_df = 0x6060514;
    local_db = 6939;
    local_b7 = 0x42c80000;
    local_d6 = 4;
    local_d4 = 6;
    v12 = as_f32((uint32_t)v11) / 100.0f;
    local_cb = as_u32(v12);
    local_cf = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)) / 100.0f);
    v13 = (double)as_f32((uint32_t)log10f(v4, insert128(v11, as_u32(v12), 0, 32)) /* likely */);
    if (!(v4 >= 1.0f)) {
        local_d7 = 8;
        v14 = f64_to_i32_trunc(v13 * 4.0);
        if (v14 > -9) {
            if (v14 > -1) {
                local_d5 = 8;
            } else {
                local_d5 = (uint8_t)v14 + 8;
            }
        } else {
            local_d5 = 0;
        }
    } else {
        v15 = f64_to_i32_trunc(v13 * -4.0);
        if (v15 > -9) {
            if (v15 > -1) {
                local_d7 = 8;
            } else {
                local_d7 = (uint8_t)v15 + 8;
            }
        } else {
            local_d7 = 0;
        }
        v3 = v3 * v4;
        local_d5 = 8;
    }
    v16 = v6 * 1000.0f;
    local_bf = as_u32(v3);
    if (!(v16 >= 300.0f)) {
        v17 = f32_max_x86(1.0f, v16);
    } else {
        v17 = 299.0f;
    }
    v18 = v10 * 1000.0f;
    local_e4 = f32_to_i64_trunc(v17);
    if (v18 >= 85.0f) {
        v18 = 84.0f;
    }
    v19 = (struct class_141e483c8 *)this->f0x8_64;
    v20 = (void *)this->f0x180_64;
    local_d3 = 0x44fa0000;
    local_e8 = 0x42c80000;
    local_b3 = 0;
    local_e0 = f32_to_i32_trunc(v18);
    v21 = f32_to_i32_trunc(v8 * 100.0f * 15.0f / 100.0f);
    local_d9 = v21;
    local_d8 = v21;
    local_c7 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) / 100.0f);
    local_c3 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) / 100.0f);
    local_bb = as_u32(v9 * 100.0f);
    v22 = (uint64_t)v19->vt->vf82;
    ((fn_t)v22)(v19, u"SetEffectParameters (Reverb)", (uint32_t)VCALL(v20, 6)(v20, 0, &local_e8, 57, 0) /* likely */) /* likely */;
    return;
}
