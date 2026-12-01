/* class_141ea79d8::vf214 @ 0x140efe3a0
 * name: class_141ea79d8::vf214 (vtable); C name class_141ea79d8__vf214
 * 694 bytes, 11 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efe447 sub_1403747c0
 *   0x140efe542 sub_140372420
 *   0x140efe54f sub_1403886e0
 *   0x140efe577 sub_14036c520
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141ea79d8 (slot 214, introduced)
 * vtable slots:
 *   slot 214 of 0x141ea79d8 vtable_141ea79d8 [code]
 * interface:
 *   signature: i64@rax class_141ea79d8__vf214(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea79d8::vf215 at 0x140ec0c39, through class_141ea79d8::vf214
 */
struct s_140efe3a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe3a0_1) == 12, "");

struct class_141ea79d8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x34c_32, f0x350_32, f0x354_32, f0x358_32, f0x35c_32, f0x360_32, f0x380_32 */

struct s_140efe3a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe3a0_2) == 8, "");

struct s_140efe3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[136];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe3a0_32) == 1544, "");

// 0x140efe3a0 class_141ea79d8__vf214 (694 bytes)
// likely: the result (heuristic)
struct s_140efe3a0_1 *class_141ea79d8__vf214(struct class_141ea79d8 *this, struct s_140efe3a0_1 *a2, struct s_140efe3a0_2 *a3)
{
    float v1, v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_140efe3a0_32 *v3;
    void *v4;
    uint32_t v7;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = a3->f0x0_f32;
    if (!(as_f32(as_u32(v1) & 0x7fffffff) > 0.1f)) {
        v1 = 0.0f;
    }
    v2 = a3->f0x4_f32;
    if (!(as_f32(as_u32(v2) & 0x7fffffff) > 0.1f)) {
        v2 = 0.0f;
    }
    v3 = (struct s_140efe3a0_32 *)this->f0x288_64;
    *(uint64_u *)local_b8 = 0x3f800000;
    local_b0 = 0;
    v4 = (void *)v3 + 1504;
    sub_1403747c0(v4, local_a8, local_b8);
    v5 = *(float_u *)&local_a8[4] * v3->f0x600_f32 + *(float_u *)local_a8 * v3->f0x5fc_f32 + as_f32(local_a0) * v3->f0x604_f32;
    v6 = as_f32(as_u32(v5) & 0x7fffffff);
    if (!(100.0f > v6)) {
        v7 = (v1 >= 0.0f) ^ (uint32_t)(v5 >= 0.0f);
    } else {
        v7 = 0.0f > v1;
    }
    v8 = this->f0x380_f32;
    v9 = v6 / v3->f0x570_f32;
    if (v7 == 0) {
        v10 = this->f0x358_f32;
        v11 = v1 * this->f0x354_f32;
    } else {
        v10 = this->f0x360_f32;
        v11 = v1 * this->f0x35c_f32;
    }
    v12 = v2 * this->f0x34c_f32;
    *(uint64_u *)local_a8 = 0;
    local_a0 = 0;
    v13 = ((v10 - 1.0f) * v9 + 1.0f) * (v11 * v8);
    v14 = ((this->f0x350_f32 - 1.0f) * v9 + 1.0f) * (v12 * v8);
    sub_140372420(&local_98, v4, local_a8);
    sub_1403886e0(&local_98, local_b8);
    *(uint32_u *)&local_a8[4] = *(uint32_u *)&local_b8[4];
    *(uint32_u *)local_a8 = 0;
    local_a0 = 0;
    sub_14036c520(&local_98, local_a8, &g_1423e7980);
    v15 = as_f32(local_74) * 0.0f;
    v16 = v14 * as_f32(local_80);
    v17 = as_f32(local_94) * v13 + v14 * as_f32(local_84);
    a2->f0x0_f32 = as_f32(local_98) * v13 + v14 * as_f32(local_88) + as_f32(local_78) * 0.0f + as_f32(local_68) * 0.0f;
    v18 = as_f32(local_90) * v13 + v16;
    v19 = as_f32(local_60) * 0.0f;
    v20 = as_f32(local_70) * 0.0f;
    a2->f0x4_f32 = v17 + v15 + as_f32(local_64) * 0.0f;
    a2->f0x8_f32 = v18 + v20 + v19;
    return a2;
}
