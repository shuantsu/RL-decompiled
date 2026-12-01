/* class_141a62088::vf1 @ 0x1402a1fa0
 * name: class_141a62088::vf1 (vtable); C name class_141a62088__vf1
 * 1063 bytes, 14 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a2120 (indirect)
 *   0x1402a212e (indirect)
 *   0x1402a21ad sub_1402a7a20
 *   0x1402a2244 (indirect)
 *   0x1402a2301 sub_1402a7a20
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a62058 g_141a62058 arg|stored
 *   0x141a62068 g_141a62068 stored
 * class: class_141a62088 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a62088 vtable_141a62088 [code]
 * interface:
 *   signature: i8@rax class_141a62088__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a1fa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_3) == 60, "");

struct s_1402a1fa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_2) == 60, "");

struct s_1402a1fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_1) == 60, "");

struct class_141a62088; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xc0_32 */

struct s_1402a1fa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[4];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[27];
    uint16_t f0x160_16;
    uint8_t _pad_0x162[2];
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[11];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_32) == 385, "");

struct s_1402a1fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_33) == 60, "");

struct s_1402a1fa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_34) == 12, "");

struct s_1402a1fa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1fa0_35) == 12, "");

// 0x1402a1fa0 class_141a62088__vf1 (1063 bytes)
// likely: the result (heuristic)
int8_t class_141a62088__vf1(struct class_141a62088 *this, struct s_1402a1fa0_1 *a2, struct s_1402a1fa0_2 *a3, struct s_1402a1fa0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct class_141a60ec0 *v1;
    struct s_1402a1fa0_32 *v2;
    struct s_1402a1fa0_33 *v3;
    float v4, v5, v6, v10, v11, v15, v17, v18, v19, v20;
    uint64_t v7;
    struct s_1402a1fa0_34 *v8;
    struct s_1402a1fa0_35 *v9;
    uint32_t v12;
    uint128_t v13, v14, v21;
    int32_t v16;
    uint64_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint8_t local_1b4;
    uint64_t local_1a8;
    uint128_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158;
    uint32_t local_150;
    uint32_t local_144;
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint32_t local_b8;

    v1 = (struct class_141a60ec0 *)a6;
    v2 = (struct s_1402a1fa0_32 *)this->f0x8_64;
    v2->f0x144_8 = 0;
    v2->f0x0_32 = 0;
    v2->f0x180_8 = 1;
    v2->f0x130_32 = 0x5d5e0b6b;
    v2->f0x134_32 = 0x5d5e0b6b;
    v2->f0x138_64 = 0x5d5e0b6b;
    v2->f0x174_8 = 0;
    v2->f0x164_64 = 0;
    v2->f0x16c_64 = 0;
    v2->f0x160_16 = v2->f0x160_16 & 0xfff0;
    v3 = (struct s_1402a1fa0_33 *)a5;
    v4 = a3->f0x38_f32 - a2->f0x38_f32 - (v3->f0x38_f32 - a4->f0x38_f32);
    v5 = a3->f0x34_f32 - a2->f0x34_f32 - (v3->f0x34_f32 - a4->f0x34_f32);
    v6 = a3->f0x30_f32 - a2->f0x30_f32 - (v3->f0x30_f32 - a4->f0x30_f32);
    local_1e8 = (uint64_t)&g_141a62068;
    local_1b8 = 0x5d5e0b6b;
    local_1b4 = 0;
    v7 = this->f0x8_64;
    v8 = (struct s_1402a1fa0_34 *)this->f0x18_64;
    v9 = (struct s_1402a1fa0_35 *)this->f0x10_64;
    local_1a8 = (uint64_t)&g_141a62058;
    local_198 = 0x3f80000000000000;
    local_188 = 0;
    local_180 = v7;
    local_178 = (uint64_t)v9;
    local_170 = (uint64_t)v8;
    local_168 = v9->f0x8_32;
    local_164 = v8->f0x8_32;
    local_160 = (uint32_t)VCALL(v9, 12)(v9, &g_141a62058) /* likely */;
    local_15c = (uint32_t)VCALL(v8, 12)(v8) /* likely */;
    local_158 = 0;
    local_150 = 0xffffffff;
    local_144 = 1;
    local_140 = 1;
    local_b8 = 0x5d5e0b6b;
    local_138 = *(uint128_u *)a2;
    local_128 = *(uint128_u *)((void *)a2 + 16);
    local_118 = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)local_108 = *(uint128_u *)&a2->f0x30_32;
    local_f8 = *(uint128_u *)a4;
    local_e8 = *(uint128_u *)((void *)a4 + 16);
    local_d8 = *(uint128_u *)((void *)a4 + 32);
    *(uint128_u *)local_c8 = *(uint128_u *)&a4->f0x30_32;
    sub_1402a7a20(&local_1a8, &local_138, &local_1e8, 0);
    if (local_1b4 == 0) {
        return 0;
    }
    v10 = as_f32(local_1b8);
    if (!(v10 > 0.001f)) {
        v11 = 0.0f;
    } else {
        v12 = 0;
        v13 = (uint128_t)as_u32(v10);
        v14 = 0;
        v15 = 0.0f;
        do {
            v16 = v12 + 1;
            if (v16 > 64) {
                return 0;
            }
            v17 = v5 * *(float_u *)&local_1d8[4] + *(float_u *)local_1d8 * v6 + v4 * *(float_u *)&local_1d8[8];
            v18 = as_f32((uint32_t)v13) / v17;
            v11 = as_f32((uint32_t)v14) - v18;
            v14 = insert128(v14, as_u32(v11), 0, 32);
            if (v11 > 1.0f || 0.0f > v11 || v15 >= v11) {
                return 0;
            }
            v1->vt->vf0_DumpTempAllocsToFile(v1, v14, v17, insert128(v13, as_u32(v18), 0, 32)) /* likely */;
            v19 = 1.0f - v11;
            *(float_u *)local_108 = v11 * a3->f0x30_f32 + v19 * a2->f0x30_f32;
            *(float_u *)&local_108[4] = v11 * a3->f0x34_f32 + v19 * a2->f0x34_f32;
            *(float_u *)&local_108[8] = v19 * a2->f0x38_f32 + v11 * a3->f0x38_f32;
            *(float_u *)local_c8 = v11 * v3->f0x30_f32 + v19 * a4->f0x30_f32;
            *(float_u *)&local_c8[4] = v19 * a4->f0x34_f32 + v11 * v3->f0x34_f32;
            *(float_u *)&local_c8[8] = v11 * v3->f0x38_f32 + v19 * a4->f0x38_f32;
            sub_1402a7a20(&local_1a8, &local_138, &local_1e8, 0);
            if (local_1b4 == 0) {
                return 0;
            }
            v20 = as_f32(local_1b8);
            if (0.0f > v20) goto L_b11;
            v12 = v16;
            v13 = (uint128_t)as_u32(v20);
            v15 = v11;
        } while (v20 > 0.001f);
    }
    if (v5 * *(float_u *)&local_1d8[4] + *(float_u *)local_1d8 * v6 + v4 * *(float_u *)&local_1d8[8] >= as_f32((uint32_t)((uint128_t)v1->f0xc0_32 ^ u128(0x8000000080000000, 0x8000000080000000)))) {
        return 0;
    }
L_b11:
    v21 = *(uint128_u *)local_1d8;
    *(uint128_u *)((void *)v1 + 160) = local_1c8;
    *(uint128_u *)((void *)v1 + 144) = v21;
    v1->f0xb0_f32 = v11;
    return 1;
}
